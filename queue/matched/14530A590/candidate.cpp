// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530A590;
struct Object_14530A590_1;
struct Object_14530A590_1
{
    void* p00;                              // 0x00
    Object_14530A590* p08;                  // 0x08
};
struct Object_14530A590
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140381600(void*);   // 0x0000000140381600
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014530A070(void*, void*, void*);   // 0x000000014530A070
void* sub_000000014530A460(void*);   // 0x000000014530A460
void* sub_000000014530A7B0(void*, void*);   // 0x000000014530A7B0
void* sub_000000014530A820(void*);   // 0x000000014530A820
void sub_000000014530AA70(void*);   // 0x000000014530AA70
void sub_000000014530B5D0(void*, void*);   // 0x000000014530B5D0

// 0x000000014530A590
void* sub_000000014530A590(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(152);
    Object_14530A590* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_000000014530A460(pArg3);
        void* pLocal4 = sub_0000000140381600(pArg2);
        pLocal2 = (Object_14530A590*)sub_000000014530A070(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_14530A590* pLocal5 = pLocal2;
    void* pLocal6 = &pLocal5->n10;
    Object_14530A590_1 tLocal7;
    sub_000000014530A820(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_000000014530B5D0(&tLocal7, pLocal6);
    sub_000000014530A7B0(pArg1, &tLocal7);
    sub_000000014530AA70(&tLocal7);
    return pArg1;
}
