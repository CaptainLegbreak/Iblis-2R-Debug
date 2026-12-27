// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C3C230;
struct Object_143C3C230_1;
struct Object_143C3C230
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_143C3C230_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x2];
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
bool sub_0000000143BD8410(void*, void*);   // 0x0000000143BD8410
bool sub_0000000143BFD370(void*, void*);   // 0x0000000143BFD370
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143C3CE80(void*);   // 0x0000000143C3CE80
void sub_0000000143C3CF70(void*);   // 0x0000000143C3CF70
void sub_0000000143C3CFB0(void*);   // 0x0000000143C3CFB0
void sub_0000000143C3CFF0(void*);   // 0x0000000143C3CFF0
void sub_0000000143C3D030(void*);   // 0x0000000143C3D030
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { namespace UISettings { bool MergePartialFromCodedStream(Object_143C3C230_1* pArg1, void* pArg2); }}}}}
// 0x0000000143C3C230
bool Blizzard::Telemetry::Fenway::Client::UISettings::MergePartialFromCodedStream(Object_143C3C230_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_143C3C230 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_3C3C416;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 1:
            if (nLocal2 == 8)
            {
                if (!sub_0000000143BD8410(pArg2, &pArg1->n1C))
                {
                    goto L_3C3C45E;
                }
                sub_0000000143C3D030(pArg1);
            }
            else
            {
                goto L_3C3C416;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(16))
            {
                goto L_3C3C30E;
            }
            break;
        case 2:
            if (nLocal2 == 16)
            {
L_3C3C30E:;
                if (!sub_0000000143BFD370(pArg2, &pArg1->n18))
                {
                    goto L_3C3C45E;
                }
                sub_0000000143C3CFB0(pArg1);
            }
            else
            {
                goto L_3C3C416;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(24))
            {
                goto L_3C3C371;
            }
            break;
        case 3:
            if (nLocal2 == 24)
            {
L_3C3C371:;
                if (!sub_0000000143BD8410(pArg2, &pArg1->n1D))
                {
                    goto L_3C3C45E;
                }
                sub_0000000143C3CFF0(pArg1);
            }
            else
            {
                goto L_3C3C416;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(40))
            {
                goto L_3C3C3CE;
            }
            break;
        case 5:
            if (nLocal2 == 40)
            {
L_3C3C3CE:;
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n20))
                {
                    goto L_3C3C45E;
                }
                sub_0000000143C3CF70(pArg1);
            }
            else
            {
                goto L_3C3C416;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_3C3C45A;
            }
            break;
        default:
L_3C3C416:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_3C3C45A;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000143C3CE80(pArg1)))
            {
                goto L_3C3C45E;
            }
        }
    }
L_3C3C45A:;
    return true;
L_3C3C45E:;
    return false;
}
