// bgs::protocol::NO_RESPONSE::Clear
#include <cstring>

void* GetUnknown_144CC43A0(void* pThis);   // 0x0000000144CC9FD0
void ClearUnknown_144CC43A0(void* pUnknown);   // 0x0000000143BCD5E0

namespace bgs { namespace protocol { 
struct NO_RESPONSE
{
    char _pad0[0x10];
    unsigned int _has_bits_[1];
    char _pad1[0x30];
    void Clear();
};
}}

// 0x0000000144CC43A0
void bgs::protocol::NO_RESPONSE::Clear() {
  ::memset(_has_bits_, 0, 4);
  ClearUnknown_144CC43A0(GetUnknown_144CC43A0(this));
}
