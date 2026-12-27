// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144CB9EC0;
struct Object_144CB9EC0_1;
struct Object_144CB9EC0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_144CB9EC0_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
};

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
bool sub_0000000143BFD260(void*, void*);   // 0x0000000143BFD260
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_000000014486ED10(void*);   // 0x000000014486ED10
void sub_000000014486ED50(void*);   // 0x000000014486ED50
bool sub_0000000144BB37E0(int, int, void*, void*);   // 0x0000000144BB37E0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000144CBC6D0(void*);   // 0x0000000144CBC6D0
void* sub_0000000144CBC710(void*);   // 0x0000000144CBC710
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

namespace bgs { namespace protocol { namespace resources { namespace v1 { namespace GetTitleIconsRequest { bool MergePartialFromCodedStream(Object_144CB9EC0_1* pArg1, void* pArg2); }}}}}
// 0x0000000144CB9EC0
bool bgs::protocol::resources::v1::GetTitleIconsRequest::MergePartialFromCodedStream(Object_144CB9EC0_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_144CB9EC0 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_4CBA06E;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 1:
            if (nLocal2 == 10)
            {
                if (!sub_0000000143BFD260(pArg2, sub_0000000144CBC6D0(pArg1)))
                {
                    goto L_4CBA0B6;
                }
            }
            else
            {
                if (nLocal2 == 8)
                {
                    if (!sub_0000000144BB37E0(1, 10, pArg2, sub_0000000144CBC6D0(pArg1)))
                    {
                        goto L_4CBA0B6;
                    }
                }
                else
                {
                    goto L_4CBA06E;
                }
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(16))
            {
                goto L_4CB9FC9;
            }
            break;
        case 2:
            if (nLocal2 == 16)
            {
L_4CB9FC9:;
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n2C))
                {
                    goto L_4CBA0B6;
                }
                sub_000000014486ED10(pArg1);
            }
            else
            {
                goto L_4CBA06E;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(24))
            {
                goto L_4CBA026;
            }
            break;
        case 3:
            if (nLocal2 == 24)
            {
L_4CBA026:;
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n30))
                {
                    goto L_4CBA0B6;
                }
                sub_000000014486ED50(pArg1);
            }
            else
            {
                goto L_4CBA06E;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_4CBA0B2;
            }
            break;
        default:
L_4CBA06E:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_4CBA0B2;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000144CBC710(pArg1)))
            {
                goto L_4CBA0B6;
            }
        }
    }
L_4CBA0B2:;
    return true;
L_4CBA0B6:;
    return false;
}
