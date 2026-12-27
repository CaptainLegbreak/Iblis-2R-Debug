// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B61790;
struct Object_144B61790_1;
struct Object_144B61790
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_144B61790_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
    unsigned char n26;                  // 0x26
    unsigned char n27;                  // 0x27
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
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
bool sub_0000000143BD8410(void*, void*);   // 0x0000000143BD8410
bool sub_0000000144B7FCB0(void*, void*);   // 0x0000000144B7FCB0
bool sub_0000000144B7FF20(void*, void*);   // 0x0000000144B7FF20
bool sub_0000000144B808D0(void*, void*);   // 0x0000000144B808D0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000144B8B920(void*);   // 0x0000000144B8B920
void* sub_0000000144B8BAF0(void*);   // 0x0000000144B8BAF0
void* sub_0000000144B8C620(void*);   // 0x0000000144B8C620
void sub_0000000144B8F300(void*);   // 0x0000000144B8F300
void sub_0000000144B8F4C0(void*);   // 0x0000000144B8F4C0
void sub_0000000144B8FA00(void*);   // 0x0000000144B8FA00
void sub_0000000144B8FFC0(void*);   // 0x0000000144B8FFC0
void sub_0000000144B90140(void*);   // 0x0000000144B90140
void sub_0000000144B90840(void*);   // 0x0000000144B90840
void sub_0000000144B90880(void*);   // 0x0000000144B90880
bool sub_00000001456F9430(void*, int, void*);   // 0x00000001456F9430

namespace bgs { namespace protocol { namespace account { namespace v1 { namespace GameSessionInfo { bool MergePartialFromCodedStream(Object_144B61790_1* pArg1, void* pArg2); }}}}}
// 0x0000000144B61790
bool bgs::protocol::account::v1::GameSessionInfo::MergePartialFromCodedStream(Object_144B61790_1* pArg1, void* pArg2)
{
    for (;;)
    {
        Object_144B61790 tLocal1;
        CodedInputStream::ReadTagWithCutoff(pArg2, &tLocal1, 127);
        int nLocal2 = tLocal1.n00;
        if (!tLocal1.n04)
        {
            goto L_4B61B58;
        }
        switch (google::protobuf::internal::WireFormatLite::GetTagFieldNumber(nLocal2))
        {
        case 3:
            if (nLocal2 == 24)
            {
                if (!sub_0000000143BD3E60(pArg2, &pArg1->n20))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B90840(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(34))
            {
                goto L_4B61873;
            }
            break;
        case 4:
            if (nLocal2 == 34)
            {
L_4B61873:;
                if (!sub_0000000144B7FCB0(pArg2, sub_0000000144B8BAF0(pArg1)))
                {
                    goto L_4B61BA0;
                }
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(40))
            {
                goto L_4B618CD;
            }
            break;
        case 5:
            if (nLocal2 == 40)
            {
L_4B618CD:;
                if (!sub_0000000143BD8410(pArg2, &pArg1->n24))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B8F300(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(48))
            {
                goto L_4B61930;
            }
            break;
        case 6:
            if (nLocal2 == 48)
            {
L_4B61930:;
                if (!sub_0000000143BD8410(pArg2, &pArg1->n25))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B8FA00(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(56))
            {
                goto L_4B61993;
            }
            break;
        case 7:
            if (nLocal2 == 56)
            {
L_4B61993:;
                if (!sub_0000000143BD8410(pArg2, &pArg1->n26))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B8FFC0(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(64))
            {
                goto L_4B619F6;
            }
            break;
        case 8:
            if (nLocal2 == 64)
            {
L_4B619F6:;
                if (!sub_0000000143BCC520(pArg2, &pArg1->n28))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B90880(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(74))
            {
                goto L_4B61A59;
            }
            break;
        case 9:
            if (nLocal2 == 74)
            {
L_4B61A59:;
                if (!sub_0000000144B7FF20(pArg2, sub_0000000144B8B920(pArg1)))
                {
                    goto L_4B61BA0;
                }
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(85))
            {
                goto L_4B61AB3;
            }
            break;
        case 10:
            if (nLocal2 == 85)
            {
L_4B61AB3:;
                if (!sub_0000000144B808D0(pArg2, &pArg1->n38))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B90140(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectTag(88))
            {
                goto L_4B61B10;
            }
            break;
        case 11:
            if (nLocal2 == 88)
            {
L_4B61B10:;
                if (!sub_0000000143BD8410(pArg2, &pArg1->n27))
                {
                    goto L_4B61BA0;
                }
                sub_0000000144B8F4C0(pArg1);
            }
            else
            {
                goto L_4B61B58;
            }
            if (((CodedInputStream*)pArg2)->ExpectAtEnd())
            {
                goto L_4B61B9C;
            }
            break;
        default:
L_4B61B58:;
            if (!nLocal2 || google::protobuf::internal::WireFormatLite::GetTagWireType(nLocal2) == 4)
            {
                goto L_4B61B9C;
            }
            if (!sub_00000001456F9430(pArg2, nLocal2, sub_0000000144B8C620(pArg1)))
            {
                goto L_4B61BA0;
            }
        }
    }
L_4B61B9C:;
    return true;
L_4B61BA0:;
    return false;
}
