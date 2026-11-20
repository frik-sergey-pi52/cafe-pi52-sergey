#pragma once

#include "recipe.hpp"
#include <string>
#include <string_view>

namespace cafe
{

class Order
{
private:
    std::uint32_t m_orderId;
    const Recipe* m_recipe; 

public:
    Order(std::uint32_t id, const Recipe* recipe);
    ~Order();

    void PrintReceipt() const;
};

}