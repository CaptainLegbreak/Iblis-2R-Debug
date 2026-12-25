// bgs::protocol::channel::ChannelRoleSet::Clear
#include <cstring>
bool HasName_144D72E50(void* pThis);   // 0x0000000144D75D50
void* GetEmptyString_144D72E50();   // 0x000000014035DD10
void ClearString_144D72E50(void* pString);   // 0x00000001403965F0
void ClearRole_144D72E50(void* pField);   // 0x0000000144D753D0
void ClearDefaultRole_144D72E50(void* pField);   // 0x0000000143BFDBD0
void* GetUnknown_144D72E50(void* pThis);   // 0x0000000144D76070
void ClearUnknown_144D72E50(void* pUnknown);   // 0x0000000143BCD5E0

namespace bgs { namespace protocol { namespace channel {
struct ChannelRoleSet
{
    char _pad0[0x10];
    unsigned int _has_bits_[1];
    char _pad1[4];
    char role_[0x18];
    char default_role_[0x18];
    void* name_;
    void Clear();
};
}}}

// 0x0000000144D72E50
void bgs::protocol::channel::ChannelRoleSet::Clear() {
  if (HasName_144D72E50(this)) {
    if (name_ != GetEmptyString_144D72E50()) {
      ClearString_144D72E50(name_);
    }
  }
  ClearRole_144D72E50(role_);
  ClearDefaultRole_144D72E50(default_role_);
  ::memset(_has_bits_, 0, 4);
  ClearUnknown_144D72E50(GetUnknown_144D72E50(this));
}
