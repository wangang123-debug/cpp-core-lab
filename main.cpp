#include <iostream>
#include "memory_buffer.h"

int main() {
  std::cout << "=== 开启 Day 01: 现代 C++ 内存管理实验 ===\n\n";

  {
    MemoryBuffer buffer(1024);

    buffer.Write(0, 0xAB);
    buffer.Write(1023, 0xCD);

    std::cout << "读取 index 0: 0x" << std::hex << static_cast<int>(buffer.Read(0)) << "\n";
    std::cout << "读取 index 1023: 0x" << std::hex << static_cast<int>(buffer.Read(1023)) << "\n";

    buffer.Write(2048, 0xFF);
  } 

  std::cout << "\n=== 离开作用域后，RAII 已安全自动清理内存 ===\n";
  return 0;
}