/**
 * @file main.cpp
 * @author Hanna
 * @brief My practice of writing a small KV database
 * @version 0.1
 * @date 2026-06-18
 * 
 * @copyright Copyright (c) 2026
 * 
 */


 #include <iostream>
 #include "kv_store.h"

int main() {
  KVStore db;

  db.put("name", "tony");
  db.put("age", "21");
  auto name = db.get("name");
  std::cout << name.value() << std::endl;
  //db.remove("name");

}
