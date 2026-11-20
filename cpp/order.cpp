#include "order.hpp"
#include <iostream>

namespace cafe
{
    Order::Order(std::uint32_t id, const Recipe* recipe):
        m_orderId {id},
        m_recipe {recipe}{
            if (m_recipe == NULL){
                std::cerr <<"(Ошибка) заказ #" << m_orderId << "не может быть создан без рецепта\n";
            }
            else{
                std::cout <<"Создан заказ #" << m_orderId << "на блюдо: " << m_recipe->GetName() << "\n";
            }
    }

    Order::~Order(){
        std::cout << "(Деструктор) заказ #" << m_orderId << "был удалён\n";
    }

    void Order::PrintReceipt() const{

        if(!m_recipe){
            std::cout <<"Чек пуст. Заказа нет\n";
            return;
        }

        std::cout << "--- ЧЕК ---\n";
        std::cout << "Заказ #" << m_orderId << "\n";
        std::cout << "Блюдо: " << m_recipe->GetName() << "\n";
        std::cout << "Общий вес порции: " << m_recipe->GetTotalWeight() << " г.\n";
        std::cout << "-----------\n";
    }
}