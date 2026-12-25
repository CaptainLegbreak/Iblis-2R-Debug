// bgs::protocol::connection::v1::BindRequest::Clear
#include <cstring>
void ClearFirst_144E442D0(void* pField);   // 0x0000000143BFDBD0
void ClearOther_144E442D0(void* pField);   // 0x0000000144E4DDB0
void* GetUnknown_144E442D0(void* pThis);   // 0x0000000144E4F990
void ClearUnknown_144E442D0(void* pUnknown);   // 0x0000000143BCD5E0

namespace bgs { namespace protocol { namespace connection { namespace v1 {
struct BindRequest
{
    char _pad0[0x10];
    unsigned int _has_bits_[1];
    char _pad1[4];
    char _field0[0x18];
    char _field1[0x18];
    char _field2[0x18];
    char _field3[0x18];
    char _pad2[0x28];

    void Clear();
};
}}}}

// 0x0000000144E442D0
void bgs::protocol::connection::v1::BindRequest::Clear() {
  ClearFirst_144E442D0(_field0);
  ClearOther_144E442D0(_field1);
  ClearOther_144E442D0(_field2);
  ClearOther_144E442D0(_field3);
  ::memset(_has_bits_, 0, 4);
  ClearUnknown_144E442D0(GetUnknown_144E442D0(this));
}
