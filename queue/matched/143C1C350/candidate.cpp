// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C1C350;
struct Object_143C1C350_1;
struct Object_143C1C350
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_143C1C350_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
};

struct CodedInputStream
{
    static void ReadTagWithCutoff(void*, void*, int);   // 0x0000000143BCDB00
    bool ExpectTag(int);   // 0x0000000143BCD6D0
    // iblis: differs structs passed by value are written the way the compiler passes them
    bool ExpectAtEnd();   // 0x0000000143BCD660
    void* _unk0x00[1];
};
void* sub_0000000140FA1B80(void*);   // 0x0000000140FA1B80
void* sub_0000000140FA1CA0(void*);   // 0x0000000140FA1CA0
bool sub_0000000143BCC450(void*, void*);   // 0x0000000143BCC450
// iblis: differs structs passed by value are written the way the compiler passes them
namespace google { namespace protobuf { namespace internal { namespace WireFormatLite {
int GetTagFieldNumber(int);   // 0x0000000143BCDA40
} } } }
namespace google { namespace protobuf { namespace internal { namespace WireFormatLite {
int GetTagWireType(int);   // 0x0000000143BCDA50
} } } }
bool sub_0000000143BD3E60(void*, void*);   // 0x0000000143BD3E60
bool sub_0000000143BE5910(void*, void*);   // 0x0000000143BE5910
bool sub_0000000143BE59E0(void*, void*);   // 0x0000000143BE59E0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143C1D350(void*);   // 0x0000000143C1D350
void* sub_0000000143C1D370(void*);   // 0x0000000143C1D370
void sub_0000000143C1D430(void*);   // 0x0000000143C1D430
void sub_0000000143C1D470(void*);   // 0x0000000143C1D470
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

// 0x0000000143C1C350
bool sub_0000000143C1C350(Object_143C1C350_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_143C1C350 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_3C1C58D;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 1:
            if (nLocal2 == 10)
            {
                if (!sub_0000000143BCC450(pArg2, sub_0000000143C1D370(pArg1)))
                {
                    goto L_3C1C5D5;
                }
            }
            else
            {
                goto L_3C1C58D;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(18))
            {
                goto L_3C1C434;
            }
            break;
        case 2:
            if (nLocal2 == 18)
            {
L_3C1C434:;
                if (!sub_0000000143BE5910(pArg2, sub_0000000140FA1B80(pArg1)))
                {
                    goto L_3C1C5D5;
                }
            }
            else
            {
                goto L_3C1C58D;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(26))
            {
                goto L_3C1C48E;
            }
            break;
        case 3:
            if (nLocal2 == 26)
            {
L_3C1C48E:;
                if (!sub_0000000143BE59E0(pArg2, sub_0000000140FA1CA0(pArg1)))
                {
                    goto L_3C1C5D5;
                }
            }
            else
            {
                goto L_3C1C58D;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(32))
            {
                goto L_3C1C4E8;
            }
            break;
        case 4:
            if (nLocal2 == 32)
            {
L_3C1C4E8:;
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n30))
                {
                    goto L_3C1C5D5;
                }
                sub_0000000143C1D430(pArg1);
            }
            else
            {
                goto L_3C1C58D;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(40))
            {
                goto L_3C1C545;
            }
            break;
        case 5:
            if (nLocal2 == 40)
            {
L_3C1C545:;
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n34))
                {
                    goto L_3C1C5D5;
                }
                sub_0000000143C1D470(pArg1);
            }
            else
            {
                goto L_3C1C58D;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_3C1C5D1;
            }
            break;
        default:
L_3C1C58D:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_3C1C5D1;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000143C1D350(pArg1)))
            {
                goto L_3C1C5D5;
            }
        }
    }
L_3C1C5D1:;
    return true;
L_3C1C5D5:;
    return false;
}
