// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144E6E040;

void* sub_0000000143BCDFE0(int, void*, void*);   // 0x0000000143BCDFE0
namespace google { namespace protobuf { namespace UnknownFieldSet { 
bool empty(void*);   // 0x0000000143BCE470
// iblis: differs the object is seen here through a placeholder type of this unit
}}}
void* session_key(int, void*, void*);   // 0x0000000144B859B0
void* sub_0000000144E6DF90(void*);   // 0x0000000144E6DF90
void* sub_0000000144E6DFB0(void*);   // 0x0000000144E6DFB0
void* sub_0000000144E6E020(void*);   // 0x0000000144E6E020
void* sub_0000000144E6E040(Object_144E6E040*);   // 0x0000000144E6E040
bool sub_0000000144E6E200(void*);   // 0x0000000144E6E200
bool sub_0000000144E6E250(void*);   // 0x0000000144E6E250
bool sub_0000000144E6E2F0(void*);   // 0x0000000144E6E2F0
bool sub_0000000144E6E340(void*);   // 0x0000000144E6E340
bool sub_0000000144E6E4D0(void*);   // 0x0000000144E6E4D0
bool sub_0000000144E6E5C0(void*);   // 0x0000000144E6E5C0
void* sub_0000000144E6EBA0(void*);   // 0x0000000144E6EBA0
void* sub_0000000144E6F1B0(void*);   // 0x0000000144E6F1B0
void* sub_0000000144E6F210(void*);   // 0x0000000144E6F210
void* sub_00000001456F9950(void*, void*);   // 0x00000001456F9950

namespace bgs { namespace protocol { namespace authentication { namespace v2 { namespace client { namespace LogonOptions {
// 0x0000000144E6A360
void* SerializeWithCachedSizesToArray_144E6A360(void* pArg1, void* pArg2)
{
    if (sub_0000000144E6E250(pArg1))
    {
        pArg2 = session_key(1, sub_0000000144E6DFB0(pArg1), pArg2);
    }
    if (sub_0000000144E6E5C0(pArg1))
    {
        pArg2 = sub_0000000143BCDFE0(2, sub_0000000144E6F210(pArg1), pArg2);
    }
    if (sub_0000000144E6E2F0(pArg1))
    {
        pArg2 = sub_0000000143BCDFE0(3, sub_0000000144E6E020(pArg1), pArg2);
    }
    if (sub_0000000144E6E340(pArg1))
    {
        pArg2 = sub_0000000143BCDFE0(10, sub_0000000144E6E040((Object_144E6E040*)pArg1), pArg2);
    }
    if (sub_0000000144E6E4D0(pArg1))
    {
        pArg2 = sub_0000000143BCDFE0(11, sub_0000000144E6EBA0(pArg1), pArg2);
    }
    if (sub_0000000144E6E200(pArg1))
    {
        pArg2 = sub_0000000143BCDFE0(12, sub_0000000144E6DF90(pArg1), pArg2);
    }
    if (!google::protobuf::UnknownFieldSet::empty(sub_0000000144E6F1B0(pArg1)))
    {
        pArg2 = sub_00000001456F9950(sub_0000000144E6F1B0(pArg1), pArg2);
    }
    return pArg2;
}
}}}}}}
