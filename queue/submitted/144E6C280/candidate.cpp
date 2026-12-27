// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144E6C280;
struct Object_144E6C280_1;
struct Object_144E6C280
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_144E6C280_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};

struct CodedInputStream
{
    static void ReadTagWithCutoff(void*, void*, int);   // 0x0000000143BCDB00
    bool ExpectTag(int);   // 0x0000000143BCD6D0
    // iblis: differs structs passed by value are written the way the compiler passes them
    bool ExpectAtEnd();   // 0x0000000143BCD660
    void* _unk0x00[1];
};
bool sub_0000000143BCC520(void*, void*);   // 0x0000000143BCC520
namespace google { namespace protobuf { namespace internal { namespace WireFormatLite {
int GetTagFieldNumber(int);   // 0x0000000143BCDA40
} } } }
namespace google { namespace protobuf { namespace internal { namespace WireFormatLite {
int GetTagWireType(int);   // 0x0000000143BCDA50
} } } }
bool sub_0000000143BD3E60(void*, void*);   // 0x0000000143BD3E60
void* sub_0000000144E6EAD0(void*);   // 0x0000000144E6EAD0
void sub_0000000144E6EEB0(void*);   // 0x0000000144E6EEB0
void sub_0000000144E6EEF0(void*);   // 0x0000000144E6EEF0
void sub_0000000144E6EF60(void*);   // 0x0000000144E6EF60
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

// 0x0000000144E6C280
bool sub_0000000144E6C280(Object_144E6C280_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_144E6C280 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_4E6C3F8;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 1:
            if (nLocal2 == 8)
            {
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n28))
                {
                    goto L_4E6C440;
                }
                sub_0000000144E6EF60(pArg1);
            }
            else
            {
                goto L_4E6C3F8;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(16))
            {
                goto L_4E6C353;
            }
            break;
        case 2:
            if (nLocal2 == 16)
            {
L_4E6C353:;
                if (!sub_0000000143BCC520(pArg2, &pArg1->n18))
                {
                    goto L_4E6C440;
                }
                sub_0000000144E6EEB0(pArg1);
            }
            else
            {
                goto L_4E6C3F8;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(24))
            {
                goto L_4E6C3B0;
            }
            break;
        case 3:
            if (nLocal2 == 24)
            {
L_4E6C3B0:;
                if (!sub_0000000143BCC520(pArg2, &pArg1->n20))
                {
                    goto L_4E6C440;
                }
                sub_0000000144E6EEF0(pArg1);
            }
            else
            {
                goto L_4E6C3F8;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_4E6C43C;
            }
            break;
        default:
L_4E6C3F8:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_4E6C43C;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000144E6EAD0(pArg1)))
            {
                goto L_4E6C440;
            }
        }
    }
L_4E6C43C:;
    return true;
L_4E6C440:;
    return false;
}
