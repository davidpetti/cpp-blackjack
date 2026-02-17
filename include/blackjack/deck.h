//
// Created by david on 2/16/26.
//

#ifndef CPP_BLACKJACK_DECK_H
#define CPP_BLACKJACK_DECK_H
#include <memory>
#include <random>
#include <blackjack/card.h>

namespace blackjack {
    class Deck {
    public:
        Deck();

        void shuffle(std::mt19937 &rng);

        [[nodiscard]] bool empty() const noexcept;

        [[nodiscard]] std::size_t size() const noexcept;

        std::unique_ptr<Card> draw();

    private:
        std::vector<std::unique_ptr<Card> > cards_;
    };
}
#endif //CPP_BLACKJACK_DECK_H
