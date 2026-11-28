#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class Item
{
public:
    int code;
    string name;
    float cost;
    int quantity;

    void input()
    {
        cout << "Enter item code: ";
        cin >> code;

        cout << "Enter item name: ";
        cin >> name;

        cout << "Enter cost: ";
        cin >> cost;

        cout << "Enter quantity: ";
        cin >> quantity;
    }

    void display() const
    {
        cout << code << "\t" << name << "\t"
             << cost << "\t" << quantity << endl;
    }
};

int main()
{
    vector<Item> items;
    int n, choice;

    cout << "Enter number of items: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        Item item;

        cout << "\nEnter details of item " << i + 1 << ":\n";
        item.input();

        items.push_back(item);
    }

    cout << "\nItems before sorting:\n";
    cout << "Code\tName\tCost\tQuantity\n";

    for (const Item &item : items)
        item.display();

    do
    {
        cout << "\n1. Sort by Item Code";
        cout << "\n2. Sort by Cost";
        cout << "\n3. Sort by Quantity";
        cout << "\n4. Search by Item Code";
        cout << "\n5. Search by Item Name";
        cout << "\n6. Display All Items";
        cout << "\n0. Exit";
        cout << "\nEnter choice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            sort(items.begin(), items.end(),
                 [](const Item &a, const Item &b)
                 {
                     return a.code < b.code;
                 });
            cout << "Items sorted by code.\n";
            break;

        case 2:
            sort(items.begin(), items.end(),
                 [](const Item &a, const Item &b)
                 {
                     return a.cost < b.cost;
                 });
            cout << "Items sorted by cost.\n";
            break;

        case 3:
            sort(items.begin(), items.end(),
                 [](const Item &a, const Item &b)
                 {
                     return a.quantity < b.quantity;
                 });
            cout << "Items sorted by quantity.\n";
            break;

        case 4:
        {
            int key;
            bool found = false;

            cout << "Enter item code to search: ";
            cin >> key;

            cout << "Code\tName\tCost\tQuantity\n";

            for (const Item &item : items)
            {
                if (item.code == key)
                {
                    item.display();
                    found = true;
                }
            }

            if (!found)
                cout << "Item not found.\n";

            break;
        }

        case 5:
        {
            string key;
            bool found = false;

            cout << "Enter item name to search: ";
            cin >> key;

            cout << "Code\tName\tCost\tQuantity\n";

            for (const Item &item : items)
            {
                if (item.name == key)
                {
                    item.display();
                    found = true;
                }
            }

            if (!found)
                cout << "Item not found.\n";

            break;
        }

        case 6:
            cout << "Code\tName\tCost\tQuantity\n";

            for (const Item &item : items)
                item.display();

            break;

        case 0:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}