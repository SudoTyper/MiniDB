#include "kv_store.h"
#include <iostream>

auto KVStore::put(const std::string &key, const std::string &value) -> bool {
  memtable_[key] = value;
  std::cout << " put " << key << " " << value << std::endl;
  return true;
}

auto KVStore::get(const std::string &key) -> std::optional<std::string> {
  auto it = memtable_.find(key);
  if (it == memtable_.end()) {
    return std::nullopt;
  }

  std::cout << "get " << key << std::endl;
  return it->second;
}

auto KVStore::remove(const std::string &key) -> bool {
  auto it = memtable_.find(key);

  std::cout << " remove " << std::endl;
  return memtable_.erase(key) > 0;
}