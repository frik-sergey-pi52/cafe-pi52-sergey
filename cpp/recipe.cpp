#include "recipe.hpp"
#include <iostream>

namespace cafe
{

Recipe::Recipe(std::string_view name): m_name{ name }
{
    std::cout << "Создан рецепт: " << m_name << "\n";
}

Recipe::~Recipe()
{
    std::cout << "Уничтожается рецепт: " << m_name << "\n";
}

void Recipe::AddIngredient(std::string_view name, std::uint32_t weight)
{
    m_items.emplace_back(name, weight);
}

std::uint32_t Recipe::GetTotalWeight() const
{
    std::uint32_t total = 0;
    for (const auto& item : m_items)
    {
        total += item.GetWeight();
    }
    return total;
}
}