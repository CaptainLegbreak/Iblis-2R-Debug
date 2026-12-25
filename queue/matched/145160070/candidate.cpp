// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001451659D0_Arg;
struct Object_145160070;
struct Object_145160070_1;
struct sub_00000001451659D0_Arg
{
    sub_00000001451659D0_Arg(void*);   // 0x00000001451659D0
    sub_00000001451659D0_Arg(const sub_00000001451659D0_Arg&);
    char _unk0x00[0x20];
};
struct Object_145160070_1
{
    char _unk0x00[0x28];
};
struct Object_145160070
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493933A8[];   // 0x00000001493933A8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_00000001404461B0(void*);   // 0x00000001404461B0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_0000000145161240(void*, sub_00000001451659D0_Arg);   // 0x0000000145161240
void* sub_0000000145164C20(void*);   // 0x0000000145164C20
void* sub_0000000145167FC0(void*, void*, void*, void*);   // 0x0000000145167FC0

// 0x0000000145160070
void* sub_0000000145160070(Object_145160070* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493933A8;
    void* pLocal1 = sub_0000000140335550((void*)80, &pArg1->n10);
    Object_145160070_1 tLocal2;
    sub_0000000145161240(&tLocal2, sub_00000001451659D0_Arg(sub_0000000145164C20(pArg4)));
    void* pLocal3 = *(void**)sub_0000000140600B90(pArg3);
    void* pLocal4 = *(void**)sub_0000000140F7EAB0(pArg2);
    sub_0000000145167FC0(pLocal1, pLocal4, pLocal3, &tLocal2);
    sub_00000001404461B0(&tLocal2);
    return pArg1;
}
