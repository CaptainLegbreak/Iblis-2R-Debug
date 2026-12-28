// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record140F0C810Strc;
struct Object_1439DEAA0;
struct Object_1439DEAA0_1;
struct Object_1439DEAA0_2;
struct ProfilerBuffer;
struct Object_1439DEAA0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};
struct Object_1439DEAA0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1439DEAA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x117];
    unsigned char n148;                     // 0x148
    char _unk0x149[0xF];
    long long n158;                         // 0x158
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_000000014033C580();   // 0x000000014033C580
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
// iblis: differs this caller does not show the class behind the pointer
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
bool sub_000000014033EA80(void*, int);   // 0x000000014033EA80
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141014D70(void*, float);   // 0x0000000141014D70
void* sub_0000000142A13800(void*);   // 0x0000000142A13800
void* sub_0000000142A13B40(void*);   // 0x0000000142A13B40
void* sub_0000000142A13CB0(void*, void*);   // 0x0000000142A13CB0
namespace tracy {
ProfilerBuffer* GetToken();   // 0x00000001439DAAC0
}
float sub_00000001439F2430(void*);   // 0x00000001439F2430
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439DEAA0
void sub_00000001439DEAA0(Object_1439DEAA0* pArg1)
{
    void* pLocal1 = &pArg1->n30;
    if (sub_000000014033EA80(pLocal1, 0))
        return;
    void* pLocal2;
    void* pLocal3 = sub_0000000142A13B40(&pLocal2);
    void* pLocal4;
    long long nLocal5 = (long long)sub_0000000142A13800(sub_0000000142A13CB0(pLocal3, &pLocal4));
    if ((unsigned long long)(nLocal5 - pArg1->n158) > 0x5F5E100)
    {
        float fLocal6 = sub_00000001439F2430(&pArg1->n148);
        if (fLocal6 >= 0.0f)
        {
            pArg1->n158 = nLocal5;
            ProfilerBuffer* pLocal7 = tracy::GetToken();
            void* pLocal8 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal7);
            Object_1439DEAA0_1* pLocal9;
            Object_1439DEAA0_2* pLocal10 = (Object_1439DEAA0_2*)sub_000000014033E0D0(pLocal7, &pLocal9);
            sub_0000000140338050(&pLocal10->n00, 56);
            sub_0000000140338080(&pLocal10->n01, sub_000000014033C580());
            sub_0000000141014D70(&pLocal10->n09, fLocal6);
            sub_000000014033F6B0(pLocal8, &pLocal9->n01, 3);
        }
    }
}
