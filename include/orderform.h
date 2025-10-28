#ifndef ORDERFORM_H
#define ORDERFORM_H

#include "Timestamp.h"
#include "broker.h"
#include "order.h"
#include "orderprice.h"
#include "price.h"
#include "stock.h"
#include "trading_account.h"

class OrderForm {
 private:
  Broker trader_broker;
  TradingAccount trader_account;
  Stock trader_stock;
  Order trader_order;
  OrderPrice trader_order_orderprice;
  int trader_order_number;
  Price trader_order_price;
  Timestamp trader_order_time;

 public:
  // Constructor
  OrderForm();

  // init constructor
  OrderForm(const string& broker,
            const string& account,
            const string& stock,
            const string& order,
            const string& orderprice,
            const int& number,
            const string& price,
            const string& time);
  // Calculate order value
  long calcOrderValue() const;

  // order form is string functio
  string OrderPrint() const;

  ~OrderForm();
};

#endif   // ORDERFORM_H