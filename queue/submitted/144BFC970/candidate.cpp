#include <string.h>

bool sub_0000000144BFD9C0(void* pThis);   // 0x0000000144BFD9C0
bool sub_0000000144BFDA10(void* pThis);   // 0x0000000144BFDA10
void* sub_0000000144BFDC40(void* pThis);   // 0x0000000144BFDC40
void sub_0000000143BCD5E0(void* pFields);   // 0x0000000143BCD5E0

namespace bgs {
namespace protocol {

struct EntityId
{
    void Clear();
};

class Identity
{
public:
    char _unknown_fields_[0x10];             // 0x00
    unsigned int _has_bits_[1];              // 0x10
    int _cached_size_;                       // 0x14
    EntityId* account_id_;                   // 0x18
    EntityId* game_account_id_;              // 0x20

    void Clear();
};

// 0x0000000144BFC970
void Identity::Clear() {
  if (_has_bits_[0 / 32] & 3) {
    if (sub_0000000144BFD9C0(this)) {
      if (account_id_ != 0) account_id_->Clear();
    }
    if (sub_0000000144BFDA10(this)) {
      if (game_account_id_ != 0) game_account_id_->Clear();
    }
  }
  ::memset(_has_bits_, 0, sizeof(_has_bits_));
  sub_0000000143BCD5E0(sub_0000000144BFDC40(this));
}

}  // namespace protocol
}  // namespace bgs

#if 0
void bgs::protocol::EntityId::Clear();   // 0x0000000144BFBE50
#endif
