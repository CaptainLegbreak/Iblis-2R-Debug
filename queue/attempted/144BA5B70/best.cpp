// bgs::protocol::BGSMessageOptions::Clear
#include <cstring>

void* GetUnknown_144BA5B70(void* pThis);   // 0x0000000144BB8690
void ClearUnknown_144BA5B70(void* pUnknown);   // 0x0000000143BCD5E0

namespace bgs { namespace protocol { 
struct BGSMessageOptions
{
    char _pad0[0x10];
    unsigned int _has_bits_[1];
    char _pad1[4];
    bool custom_select_shard_;
    bool custom_validator_;
    char _pad2[0x30];
    void Clear();
};
}}

// 0x0000000144BA5B70
void bgs::protocol::BGSMessageOptions::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<BGSMessageOptions*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  ZR_(custom_select_shard_, custom_validator_);

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, 4);
  ClearUnknown_144BA5B70(GetUnknown_144BA5B70(this));
}
