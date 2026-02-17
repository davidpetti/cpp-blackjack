//
// Created by david on 2/16/26.
//

#include <algorithm>
#include <blackjack/deck.h>

namespace blackjack {
    Deck::Deck() {
        for (Suit suit: {Suit::Spades, Suit::Hearts, Suit::Clubs, Suit::Diamonds}) {
            for (int rank = static_cast<int>(Rank::Two); rank <= static_cast<int>(Rank::Ace); rank++) {
                cards_.push_back(std::make_unique<Card>(suit, static_cast<Rank>(rank)));
            }
        }
    }

    void Deck::shuffle(std::mt19937 &rng) {
        std::ranges::shuffle(cards_, rng);
    }

    bool Deck::empty() const noexcept {
        return cards_.empty();
    }

    std::size_t Deck::size() const noexcept {
        return cards_.size();
    }

    std::unique_ptr<Card> Deck::draw() {
        std::unique_ptr<Card> c = std::move(cards_.back());
        cards_.pop_back();
        return c;
    }
}
