// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_140903950)(void*, void*);
struct Object_140902790;
struct Object_1409034F0;
struct Object_140903950;
struct Object_140903950
{
    char _unk0x00[0x8];
    Fn_140903950 p08;                       // 0x08
};
struct Object_1409034F0
{
    Object_140903950* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void* sub_0000000140902210(void*, void*);   // 0x0000000140902210
int sub_0000000140902790(Object_140902790*, int);   // 0x0000000140902790
void sub_00000001409032D0(void*);   // 0x00000001409032D0
int sub_00000001409034F0(Object_1409034F0*);   // 0x00000001409034F0
void sub_0000000140903CE0(void*, void*);   // 0x0000000140903CE0
int sub_0000000140904220(void*, int);   // 0x0000000140904220

// 0x0000000140903950
void* sub_0000000140903950(Object_1409034F0* pArg1, int nArg2)
{
    if (!sub_00000001409034F0(pArg1))
        sub_00000001409032D0(pArg1);
    unsigned int nLocal1 = sub_0000000140902790((Object_140902790*)pArg1, nArg2);
    if (sub_0000000140904220(pArg1, nLocal1))
        nLocal1 = sub_0000000140902790((Object_140902790*)pArg1, nArg2);
    Fn_140903950 pLocal2 = pArg1->p00->p08;
    void* pLocal3 = &pArg1->n28;
    void* pLocal4 = sub_0000000140902210(pLocal3, (void*)(unsigned long long)nLocal1);
    void* pLocal5 = pLocal2(pArg1, pLocal4);
    void* pLocal6 = &pArg1->n08;
    sub_0000000140903CE0(pLocal6, pLocal5);
    return pLocal5;
}
