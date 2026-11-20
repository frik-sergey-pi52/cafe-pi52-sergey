#pragma once

#include <cstdint>
#include <string>
#include <string_view>

namespace cafe
{

class RecipeItem
{
private:
    std::string m_ingredientName;
    std::uint32_t m_weightGrams;

public:
    RecipeItem(std::string_view name, std::uint32_t weight);
    ~RecipeItem();

    [[nodiscard]] std::string_view GetName() const 
    { return m_ingredientName; }
    [[nodiscard]] std::uint32_t GetWeight() const 
    { return m_weightGrams; }
};

} // namespace cafe