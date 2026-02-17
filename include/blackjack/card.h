//
// Created by david on 2/16/26.
//

#ifndef CPP_BLACKJACK_CARD_H
#define CPP_BLACKJACK_CARD_H

#include <cstdint>

namespace blackjack {
    enum class Suit : std::uint8_t {
        Spades,
        Hearts,
        Clubs,
        Diamonds
    };

    enum class Rank : std::uint8_t {
        Two = 2,
        Three,
        Four,
        Five,
        Six,
        Seven,
        Eight,
        Nine,
        Ten,
        Jack,
        Queen,
        King,
        Ace
    };

    class Card final {
    public:
        constexpr Card(const Suit suit, const Rank rank) noexcept : suit_{suit}, rank_{rank} {
        }

        [[nodiscard]] constexpr Suit getSuit() const noexcept { return suit_; }
        [[nodiscard]] constexpr Rank getRank() const noexcept { return rank_; }

        [[nodiscard]] constexpr bool isAce() const noexcept { return rank_ == Rank::Ace; }

        [[nodiscard]] constexpr std::uint8_t getValue() const noexcept {
            switch (rank_) {
                case Rank::Jack:
                case Rank::Queen:
                case Rank::King:
                    return 10;
                case Rank::Ace:
                    return 1;
                default:
                    return static_cast<std::uint8_t>(rank_);
            }
        }

    private:
        Suit suit_;
        Rank rank_;
    };
}

#endif //CPP_BLACKJACK_CARD_H
