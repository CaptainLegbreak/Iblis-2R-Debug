#include <string.h>

void sub_0000000143BFDBD0(void* p);   // 0x0000000143BFDBD0
void* sub_0000000144E4F9B0(void* p);   // 0x0000000144E4F9B0
void sub_0000000143BCD5E0(void* p);   // 0x0000000143BCD5E0

namespace bgs {
namespace protocol {
namespace account {
namespace v1 {

class OptIns
{
public:
    char _unknown_fields_[0x10];             // 0x00
    unsigned int _has_bits_[1];              // 0x10
    int _cached_size_;                       // 0x14

    void Clear();
};

// 0x0000000144E45200
void OptIns::Clear() {
  sub_0000000143BFDBD0(reinterpret_cast<char*>(this) + 0x18);
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  sub_0000000143BCD5E0(sub_0000000144E4F9B0(this));
}

}  // namespace v1
}  // namespace account
}  // namespace protocol
}  // namespace bgs
