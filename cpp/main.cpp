#include <iostream>

#include "recipe.hpp"
#include "order.hpp"
#include <windows.h>
int main()
{
    SetConsoleOutputCP(CP_UTF8);
    std::cout << "Cafe project: C++ part" << std::endl;
    std::cout << "1. Демонстрация агрегации и композиции\n";
    
    cafe::Recipe* menuRecipe = new cafe::Recipe("Салат Цезарь");
    menuRecipe->AddIngredient("Курица", 100);
    menuRecipe->AddIngredient("Салат", 50);
    menuRecipe->AddIngredient("Соус", 30);

    {
        cafe::Order myOrder(101, menuRecipe); // Заказ создается ЗДЕСЬ
        myOrder.PrintReceipt();
    }

    {
        cafe::Recipe badRecipe("Тестовое блюдо на то, что произойдёт ошибка создания");
        badRecipe.AddIngredient("Вода", 0);
    }


    std::cout << "\nПроверка после удаления заказа\n";
    std::cout << "Заказ удален, но рецепт '" << menuRecipe->GetName() << "' всё ещё существует в памяти!\n";

    delete menuRecipe;
    menuRecipe = nullptr;

    std::cout << "\n=== Конец программы ===\n";
    return 0;
}