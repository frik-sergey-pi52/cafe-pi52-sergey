#pragma once

#include "recipe_item.hpp"
#include <string>
#include <vector>
#include <string_view>

namespace cafe
{

class Recipe
{
private:
    std::string m_name;
    // вектор хранит объекты рецепт итема
    std::vector<RecipeItem> m_items; 

public:
    Recipe(std::string_view name);
    ~Recipe();

    void AddIngredient(std::string_view name, std::uint32_t weight);
    [[nodiscard]] std::string_view GetName() const { return m_name; }
    [[nodiscard]] std::uint32_t GetTotalWeight() const;
};
} 