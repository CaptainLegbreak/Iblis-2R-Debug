// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14196A820;
struct Object_14196A820_1;
struct Object_14196A820_2;
struct Object_14196A820_2
{
    void* _unk0x00[5];
};
struct Object_14196A820_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
};
struct Object_14196A820
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFFF];
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014196A760(void*, void*, int);   // 0x000000014196A760
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014196A820
void sub_000000014196A820(int nArg1, void* pArg2, void* pArg3)
{
    Object_14196A820 tLocal1;
    Object_14196A820* pLocal2 = &tLocal1;
    long long nLocal3 = 0x1000;
    pLocal2->an00[0] = 0;
    if (nArg1 & 4)
    {
        void* pLocal4 = (void*)sub_0000000143794CB0();
        int nLocal5 = sub_0000000143794FC0();
        void* pLocal6 = pLocal4;
        Object_14196A820_1 tLocal7;
        Object_14196A820_2 tLocal8;
        tLocal7 = *(Object_14196A820_1*)bcToDateTime(&tLocal8, pLocal6, nLocal5);
        bcSNPrintf((char*)pLocal2, nLocal3, (char const*)"%02d:%02d:%02d.%03d    ", tLocal7.n0C, tLocal7.n08, tLocal7.n04, tLocal7.n00 / 0xF4240);
    }
    unsigned long long nLocal9 = strlen((const char*)pLocal2);
    bcVSNPrintf((void*)((long long)pLocal2 + nLocal9), (void*)(nLocal3 - nLocal9), pArg2, pArg3);
    if (!(nArg1 & 2))
        sub_000000014033CA50((void*)"%s", &tLocal1);
    if (nArg1 & 1)
        sub_000000014196A760((void*)"LOG", &tLocal1, 0);
}
