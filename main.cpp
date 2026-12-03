#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Made by knightly with NO ai, this was confusing because of math bye

// ----------------------- Prototypes -----------------------
void printBanner();
int calcSlicesNeeded(int guests, int slicesPerGuest);
int calcPizzasNeeded(int slicesNeeded);
double calcSubtotal(int pizzas, double pricePerPizza);
double calcGst(double subtotal);
double calcCostPerGuest(double total, int guests);
int findCheapest(double quotes[]);
double calcAverageQuote(double quotes[]);
void printQuotes(string shops[], double quotes[]);
void applyCoupon(double &subtotal, double coupon);
bool isWithinBudget(double total, double budget);


const double NUM_SLICES = 8.0; // per pizza
const double GST_TAX = 0.05; // tax bye


int main()
{
    string partyName;
    double numGuests;
    double slicePerGuest;
    double pricePerPizza;
    int totalSlices;
    int numPizza;
    double total;
    double gst;
    double pricePerGuests;
    int cheapest;
    double subtotal = 0;
    double average;
    double coupon;
    double budget;


    double quotes[3];
    string shopNames[] = {"Merry", "Christ", "Mas"};


    //input

    cout << "Party name:";
    getline(cin, partyName); // get the party name
    cout << "Number of guests:"; // know how much party guests there will be
    cin >> numGuests;
    cout << "Slices per guest:";
    cin >> slicePerGuest;
    printQuotes(shopNames, quotes);
    cout << "Coupon: (%)";
    cin >> coupon;
    cout << "Budget: $";
    cin >> budget;
    cout << endl;

    // processsinh idk

    totalSlices = calcSlicesNeeded(numGuests, slicePerGuest);
    numPizza = calcPizzasNeeded(totalSlices);
    cheapest = findCheapest(quotes);
    subtotal = calcSubtotal(numPizza, quotes[cheapest]);
    average = calcAverageQuote(quotes);


    //output


    printBanner();
    cout << "Party:           " << partyName << endl;
    cout << "Guests:           " << numGuests << endl;
    cout << "Slice needed:     " << totalSlices << endl;

    cout << fixed << setprecision(2);
    cout << "Pizzas to order:  " << numPizza << endl;
    cout << "----------------------------" << endl;
    cout << shopNames[0] << ":            $" << quotes[0] << endl;
    cout << shopNames[1] << ":           $" << quotes[1] << endl;
    cout << shopNames[2] << ":              $" << quotes[2] << endl;
    cout << "Average quote:    $" << average << endl;
    cout << "Cheapest shop:    " << shopNames[cheapest] << endl;
    cout << "----------------------------" << endl;

    cout << fixed << setprecision(2);
    cout << "Subtotal:         $" << subtotal << endl;

    applyCoupon(subtotal, coupon);
    gst = calcGst(subtotal);
    total = gst + subtotal;
    pricePerGuests = calcCostPerGuest(total, numGuests);

    cout << "After coupon:     $" << subtotal << endl;
    cout << "GST (5%) :        $" << gst << endl;
    cout << "Total:            $" << total << endl;
    cout << "Per guest:        $" << pricePerGuests << endl;

    cout << "----------------------------" << endl;
    cout << "Budget:           $" << budget << endl;
    if (isWithinBudget(total, budget))
    {
        cout << "Within budget?    Yes";
    }
    else
    {
        cout << "Within Budget?    No";
    }

    return 0;
}

// ----------------------- function definition -----------------------

// Purpose: Print out the banner
// Input:   The banner lol
// Output:  Banner...
void printBanner()
{
    cout << "============================" << endl;
    cout << "    PIZZA PARTY PLANNER" << endl;
    cout << "============================" << endl;
}

// Purpose: calculate the slices of pizza needed
// Input:   return
// Output:  how many slices needed
int calcSlicesNeeded(int guests, int slicesPerGuest)
{
    return guests * slicesPerGuest;
}

// Purpose: calculate the pizzas needed
// Input:   return
// Output:  the amount of pizzas needed rounded to a whole number
int calcPizzasNeeded(int slicesNeeded)
{
    return ceil(slicesNeeded / NUM_SLICES);
}

// Purpose: to show the total cost for all the pizzas ordered
// Input:   nothing
// Output:  the total cost of the pizzas
double calcSubtotal(int pizzas, double pricePerPizza)
{
    double totalCost;
    return totalCost = pricePerPizza * pizzas;
}

// Purpose: to calculate the tax
// Input:   nothing
// Output:  the gst tax
double calcGst(double subtotal)
{
    return subtotal * GST_TAX;
}

// Purpose: calculate cost per person
// Input:   nothing
// Output:  the cost per person
double calcCostPerGuest(double total, int guests)
{
    return total / guests;
}

// Purpose: to determine the cheapest quote
// Input:   list of quotes from the different stores
// Output:  teh index of the cheapest store
int findCheapest(double quotes[])
{
    int cheapest = 0; // assuming the first quote is the cheapest
    if (quotes[1] < quotes[0])
    {
        cheapest = 1; // since quotes[1] is less
    }
    // cheapest has either 0 or 1 in it
    if (quotes[2] < quotes[cheapest])
    {
        cheapest = 2;
        // cheapest is either 0 or 1 depending on the previous lines about
    }
    return cheapest;
}

// Purpose: Calculate the average price of the quotes
// Input:   nothing
// Output:  the average of the quotes
double calcAverageQuote(double quotes[]) {

    return (quotes[0] + quotes[1] + quotes[2]) / 3;
}

// Purpose: To show the shops quotes
// Input:   string shops[] - the shop names
//          quotes[] - the price/quotes from the shops
// Output:  the quotes and shops alltogether
void printQuotes(string shops[], double quotes[]) {
    cout << "Quote from " << shops[0] << ":" << " $";
    cin >> quotes[0];
    cout << "Quote from " << shops[1] << ":" << "$";
    cin >> quotes[1];
    cout << "Quote from " << shops[2] << ":" << "   $";
    cin >> quotes[2];

}

// Purpose: to apply the coupon if there is
// Input:   if coupon - there is a coupon
//          double discount - the discount from subtotal * coupon/100
//          subtotal - the subtotal
// Output:  the coupon/discount of the total/subtotal of everything
void applyCoupon(double &subtotal, double coupon) {

   if (coupon > 0) {
       double discount = subtotal * coupon/100;
       subtotal = subtotal - discount;
       //cout << "10%" << subtotal * COUPON;
   }
}


bool isWithinBudget(double total, double budget) {
    if (budget < total) {
        return false;
    }
    else {
        return true;
    }
}