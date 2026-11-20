#include "recipe_item.hpp"
#include <iostream>

namespace cafe
{

RecipeItem::RecipeItem(std::string_view name, std::uint32_t weight)
    : m_ingredientName{ name }
    , m_weightGrams{ weight }
{
    if (m_weightGrams == 0)
    {
        std::cerr << "Вес ингредиента (Ошибка)'" << m_ingredientName 
                  << "' не может быть нулевым. Установлен вес по умолчанию: 1 г.\n";
        m_weightGrams = 1;
    }
}

RecipeItem::~RecipeItem()
{
    std::cout << "Уничтожен компонент рецепта (Деструктор): " << m_ingredientName << "\n";
}

} // namespace cafe