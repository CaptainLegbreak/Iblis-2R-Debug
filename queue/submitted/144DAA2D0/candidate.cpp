// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct CodedInput_1411A7D50;
struct Message_141109970;
struct Object_144DAA2D0;
struct Object_144DAA2D0_1;
struct Object_144DAA2D0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_144DAA2D0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

namespace bgs {
namespace protocol {
namespace notification {
namespace v2 {
namespace client {
struct Filter
{
    static bool MergePartialFromCodedStream(Object_144DAA2D0_1*, void*);
    void clear_type();   // 0x0000000144DAA6B0
    void* _unk0x00[1];
};
}
}
}
}
}
struct CodedInputStream
{
    static void ReadTagWithCutoff(void*, void*, int);   // 0x0000000143BCDB00
    bool ExpectTag(int);   // 0x0000000143BCD6D0
    // iblis: differs structs passed by value are written the way the compiler passes them
    bool ExpectAtEnd();   // 0x0000000143BCD660
    void* _unk0x00[1];
};
namespace google { namespace protobuf { namespace internal { namespace WireFormatLite {
int GetTagFieldNumber(int);   // 0x0000000143BCDA40
} } } }
namespace google { namespace protobuf { namespace internal { namespace WireFormatLite {
int GetTagWireType(int);   // 0x0000000143BCDA50
} } } }
bool sub_0000000143BD3E60(void*, void*);   // 0x0000000143BD3E60
bool sub_0000000144B7F970(CodedInput_1411A7D50*, Message_141109970*);   // 0x0000000144B7F970
void* sub_0000000144DAE730(void*);   // 0x0000000144DAE730
void* sub_0000000144DAEA10(void*);   // 0x0000000144DAEA10
void sub_0000000144DAECB0(void*);   // 0x0000000144DAECB0
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

// 0x0000000144DAA2D0
bool bgs::protocol::notification::v2::client::Filter::MergePartialFromCodedStream(Object_144DAA2D0_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_144DAA2D0 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_4DAA3DB;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 1:
            if (nLocal2 == 8)
            {
                ((bgs::protocol::notification::v2::client::Filter*)pArg1)->clear_type();
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n18))
                {
                    goto L_4DAA423;
                }
                sub_0000000144DAECB0(pArg1);
            }
            else
            {
                goto L_4DAA3DB;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(18))
            {
                goto L_4DAA39C;
            }
            break;
        case 2:
            if (nLocal2 == 18)
            {
L_4DAA39C:;
                if (!sub_0000000144B7F970((CodedInput_1411A7D50*)pArg2, (Message_141109970*)sub_0000000144DAE730(pArg1)))
                {
                    goto L_4DAA423;
                }
            }
            else
            {
                goto L_4DAA3DB;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_4DAA41F;
            }
            break;
        default:
L_4DAA3DB:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_4DAA41F;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000144DAEA10(pArg1)))
            {
                goto L_4DAA423;
            }
        }
    }
L_4DAA41F:;
    return true;
L_4DAA423:;
    return false;
}
