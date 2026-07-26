#ifndef DAY01_MEMORY_BUFFER_H_
#define DAY01_MEMORY_BUFFER_H_

#include <cstddef>
#include <iostream>
#include <memory>

class MemoryBuffer {
 public:
  explicit MemoryBuffer(size_t capacity)
      : capacity_(capacity),
        data_(std::make_unique<uint8_t[]>(capacity)) {
    std::cout << "[MemoryBuffer] 成功分配 " << capacity_ << " 字节内存\n";
  }

  MemoryBuffer(const MemoryBuffer&) = delete;
  MemoryBuffer& operator=(const MemoryBuffer&) = delete;

  ~MemoryBuffer() {
    if (data_) {
      std::cout << "[MemoryBuffer] RAII机制发挥作用，自动回收 " << capacity_ << " 字节内存\n";
    }
  }

  bool Write(size_t index, uint8_t value) {
    if (index >= capacity_) {
      std::cerr << "[错误] 越界写入！索引: " << index << ", 容量: " << capacity_ << "\n";
      return false;
    }
    data_[index] = value;
    return true;
  }

  uint8_t Read(size_t index) const {
    if (index >= capacity_) {
      std::cerr << "[错误] 越界读取！\n";
      return 0;
    }
    return data_[index];
  }

 private:
  size_t capacity_{0};
  std::unique_ptr<uint8_t[]> data_;
};

#endif  // DAY01_MEMORY_BUFFER_H_