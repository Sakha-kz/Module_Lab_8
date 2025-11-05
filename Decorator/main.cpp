#include <iostream>
#include <memory>
#include <iomanip>

#include "Coffee.h"
#include "Addons.h"

int main() {
    using namespace std;
    cout << fixed << setprecision(2);

    shared_ptr<IBeverage> drink = make_shared<Coffee>();
    cout << drink->GetDescription() << " : " << drink->GetCost() << " тг" << endl;

    drink = make_shared<MilkDecorator>(drink);
    cout << drink->GetDescription() << " : " << drink->GetCost() << " тг" << endl;

    drink = make_shared<SugarDecorator>(drink);
    cout << drink->GetDescription() << " : " << drink->GetCost() << " тг" << endl;

    drink = make_shared<ChocolateDecorator>(drink);
    cout << drink->GetDescription() << " : " << drink->GetCost() << " тг" << endl;

    drink = make_shared<VanillaDecorator>(drink);
    cout << drink->GetDescription() << " : " << drink->GetCost() << " тг" << endl;

    return 0;
}