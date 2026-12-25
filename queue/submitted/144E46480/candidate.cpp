// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143BCDFE0(int, void*, void*);   // 0x0000000143BCDFE0
namespace google { namespace protobuf { namespace UnknownFieldSet { 
bool empty(void*);   // 0x0000000143BCE470
// iblis: differs the object is seen here through a placeholder type of this unit
}}}
void* sub_0000000143BD8700(int, unsigned char, void*);   // 0x0000000143BD8700
void* sub_0000000144A39080(void*);   // 0x0000000144A39080
void* sub_0000000144A39CF0(void*);   // 0x0000000144A39CF0
void* session_key(int, void*, void*);   // 0x0000000144B859B0
void* sub_0000000144BB3C10(int, void*, void*);   // 0x0000000144BB3C10
void* sub_0000000144BB57E0(int, void*, void*);   // 0x0000000144BB57E0
void* sub_0000000144E4E760(void*);   // 0x0000000144E4E760
void* sub_0000000144E4E7C0(void*);   // 0x0000000144E4E7C0
bool sub_0000000144E4EB50(void*);   // 0x0000000144E4EB50
bool sub_0000000144E4EBA0(void*);   // 0x0000000144E4EBA0
bool sub_0000000144E4ECE0(void*);   // 0x0000000144E4ECE0
bool sub_0000000144E4ED30(void*);   // 0x0000000144E4ED30
bool sub_0000000144E4EF60(void*);   // 0x0000000144E4EF60
bool sub_0000000144E4FB10(void*);   // 0x0000000144E4FB10
void* sub_0000000144E50930(void*);   // 0x0000000144E50930
void* sub_00000001456F9950(void*, void*);   // 0x00000001456F9950

namespace bgs { namespace protocol { namespace connection { namespace v1 { namespace EchoRequest {
// 0x0000000144E46480
void* SerializeWithCachedSizesToArray_144E46480(void* pArg1, void* pArg2)
{
    if (sub_0000000144E4EF60(pArg1))
    {
        pArg2 = sub_0000000144BB57E0(1, sub_0000000144A39CF0(pArg1), pArg2);
    }
    if (sub_0000000144E4ECE0(pArg1))
    {
        pArg2 = sub_0000000143BD8700(2, (unsigned char)sub_0000000144E4FB10(pArg1), pArg2);
    }
    if (sub_0000000144E4ED30(pArg1))
    {
        pArg2 = session_key(3, sub_0000000144A39080(pArg1), pArg2);
    }
    if (sub_0000000144E4EB50(pArg1))
    {
        pArg2 = sub_0000000144BB3C10(4, sub_0000000144E4E760(pArg1), pArg2);
    }
    if (sub_0000000144E4EBA0(pArg1))
    {
        pArg2 = sub_0000000143BCDFE0(5, sub_0000000144E4E7C0(pArg1), pArg2);
    }
    if (!google::protobuf::UnknownFieldSet::empty(sub_0000000144E50930(pArg1)))
    {
        pArg2 = sub_00000001456F9950(sub_0000000144E50930(pArg1), pArg2);
    }
    return pArg2;
}
}}}}}
