// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1415668A0;
struct Object_1415668A0_1;
struct Object_1415668A0_2;
struct sub_000000014033A950_Object;
struct Object_1415668A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xB7];
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    int nCC;                                // 0xCC
};
struct Object_1415668A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
};
struct Object_1415668A0
{
    void* _unk0x00[3];
};

extern char g_0000000145F95DC0[];   // 0x0000000145F95DC0
extern char g_000000014AADFC70[];   // 0x000000014AADFC70
extern char g_000000014AADFCE0[];   // 0x000000014AADFCE0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014156B730(void*);   // 0x000000014156B730
void* sub_00000001415725D0(void*, void*);   // 0x00000001415725D0

// 0x00000001415668A0
bool D2SoundSampleInit(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6)
{
    Object_1415668A0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F95DC0, 1);
    sub_000000014069E5D0(&tLocal1, pArg2, (void*)strlen((const char*)pArg2));
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, g_000000014AADFCE0);
    Object_1415668A0_1* pLocal3 = (Object_1415668A0_1*)sub_000000014156B730(pArg1);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pLocal3->n00);
    pLocal3->n20 = nArg5;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    Object_1415668A0_2* pLocal5 = (Object_1415668A0_2*)sub_00000001415725D0(g_000000014AADFC70, pArg1);
    sub_00000001404B6580(&pLocal5->n10, pArg2);
    pLocal5->nC8 = nArg3;
    pLocal5->nC9 = nArg4;
    pLocal5->nCC = nArg6;
    bool bLocal6 = true;
    sub_0000000140A26BD0(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
    return bLocal6;
}
