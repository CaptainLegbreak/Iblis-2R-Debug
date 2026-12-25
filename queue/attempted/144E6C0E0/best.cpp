// bgs::protocol::presence::v1::FieldKey::Clear
#include <cstring>

void* GetUnknown_144E6C0E0(void* pThis);   // 0x0000000144E6EAD0
void ClearUnknown_144E6C0E0(void* pUnknown);   // 0x0000000143BCD5E0

namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct FieldKey
{
    char _pad0[0x10];
    unsigned int _has_bits_[1];
    char _pad1[4];
    char program_[0x10];
    int field_;
    char _pad2[0x30];
    void Clear();
};
}}}}

// 0x0000000144E6C0E0
void bgs::protocol::presence::v1::FieldKey::Clear() {
#define OFFSET_OF_FIELD_(f) (reinterpret_cast<char*>(      \
  &reinterpret_cast<FieldKey*>(16)->f) - \
   reinterpret_cast<char*>(16))

#define ZR_(first, last) do {                              \
    size_t f = OFFSET_OF_FIELD_(first);                    \
    size_t n = OFFSET_OF_FIELD_(last) - f + sizeof(last);  \
    ::memset(&first, 0, n);                                \
  } while (0)

  ZR_(program_, field_);

#undef OFFSET_OF_FIELD_
#undef ZR_

  ::memset(_has_bits_, 0, 4);
  ClearUnknown_144E6C0E0(GetUnknown_144E6C0E0(this));
}
