// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B4CD40;
struct Object_144B4CD40_1;
struct Object_144B4CD40
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_144B4CD40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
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
void sub_0000000143C89CC0(void*);   // 0x0000000143C89CC0
void sub_0000000143C89D00(void*);   // 0x0000000143C89D00
void sub_0000000143C89D40(void*);   // 0x0000000143C89D40
bool sub_0000000144B808D0(void*, void*);   // 0x0000000144B808D0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000144B8C580(void*);   // 0x0000000144B8C580
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

// 0x0000000144B4CD40
bool sub_0000000144B4CD40(Object_144B4CD40_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_144B4CD40 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_4B4CEB8;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 1:
            if (nLocal2 == 13)
            {
                if (!sub_0000000144B808D0(pArg2, &pArg1->n18))
                {
                    goto L_4B4CF00;
                }
                sub_0000000143C89CC0(pArg1);
            }
            else
            {
                goto L_4B4CEB8;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(21))
            {
                goto L_4B4CE13;
            }
            break;
        case 2:
            if (nLocal2 == 21)
            {
L_4B4CE13:;
                if (!sub_0000000144B808D0(pArg2, &pArg1->n1C))
                {
                    goto L_4B4CF00;
                }
                sub_0000000143C89D00(pArg1);
            }
            else
            {
                goto L_4B4CEB8;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(24))
            {
                goto L_4B4CE70;
            }
            break;
        case 3:
            if (nLocal2 == 24)
            {
L_4B4CE70:;
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n20))
                {
                    goto L_4B4CF00;
                }
                sub_0000000143C89D40(pArg1);
            }
            else
            {
                goto L_4B4CEB8;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_4B4CEFC;
            }
            break;
        default:
L_4B4CEB8:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_4B4CEFC;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000144B8C580(pArg1)))
            {
                goto L_4B4CF00;
            }
        }
    }
L_4B4CEFC:;
    return true;
L_4B4CF00:;
    return false;
}
