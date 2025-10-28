#include "orderform.h"

#include "basic.h"

//(券商代號, 交易帳號, 買賣別,價別)
// Constructor
OrderForm::OrderForm() : trader_broker(Broker()),
                         trader_account(TradingAccount()),
                         trader_stock(Stock()),
                         trader_order(Order()),
                         trader_order_orderprice(OrderPrice()),
                         trader_order_number{1},
                         trader_order_price(Price()),
                         trader_order_time(Timestamp()) {
  cout << "Order Form Contructor\n";
}

// Initial constructor
OrderForm::OrderForm(const string& broker,
                     const string& account,
                     const string& stock,
                     const string& order,
                     const string& orderprice,
                     const int& number,
                     const string& price,
                     const string& time) {
  trader_broker = Broker(broker);
  trader_account = TradingAccount(broker, account);
  trader_stock = Stock(stock);
  trader_order = Order(order);
  trader_order_orderprice = OrderPrice(orderprice);
  trader_order_number = number;
  trader_order_price = Price(price);
  trader_order_time = Timestamp(time);
}

long OrderForm::calcOrderValue() const {
  // 1000 股骨為單位
  long one_price = trader_order_price.getPrice() / 10;
  return trader_order_number * one_price;
}

// order form is string functio
string OrderForm::OrderPrint() const {
  string result;

  result += "----- Order Details -----\n";
  result += "Broker     : " + trader_broker.getName() + "\n";
  result += "Account    : " + trader_account.ToString() + "\n";
  result += "Stock      : " + trader_stock.ToString() + "\n";
  result += "Order      : " + trader_order.ToString() + "\n";
  result += "OrderPrice : " + trader_order_orderprice.ToString() + "\n";
  result += "Price      : " + trader_order_price.ToString() + "\n";
  result += "Time       : " + trader_order_time.ToString() + "\n";
  result += "-------------------------\n";

  return result;
}
// Destructor
OrderForm::~OrderForm() {
  cout << "OrderForm Destructor\n";
}