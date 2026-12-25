// bgs::protocol::friends::v2::client::GetFriendsOptions::Clear
#include <cstring>

void* GetUnknown_144E8FC80(void* pThis);   // 0x0000000144E975F0
void ClearUnknown_144E8FC80(void* pUnknown);   // 0x0000000143BCD5E0

namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { 
struct GetFriendsOptions
{
    char _pad0[0x10];
    unsigned int _has_bits_[1];
    char _pad1[4];
    bool fetch_names_;
    char _pad2[0x30];
    void Clear();
};
}}}}}

// 0x0000000144E8FC80
void bgs::protocol::friends::v2::client::GetFriendsOptions::Clear() {
  fetch_names_ = false;
  ::memset(_has_bits_, 0, 4);
  ClearUnknown_144E8FC80(GetUnknown_144E8FC80(this));
}
