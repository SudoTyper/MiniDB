#pragma once

#include <optional>
#include <string>
#include <unordered_map>

class KVStore {
public:
  KVStore()=default;

  ~KVStore()=default;

  auto put(const std::string &key, const std::string &value) -> bool;
  auto get(const std::string &key) -> std::optional<std::string>;
  auto remove(const std::string &key) -> bool;

private:
  std::unordered_map<std::string, std::string> memtable_;
};