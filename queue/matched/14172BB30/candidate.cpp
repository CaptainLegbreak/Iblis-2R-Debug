// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172BB30;
struct Object_14172BB30_1;
struct Object_14172BB30_1
{
    char _unk0x00[0x290];
};
struct Object_14172BB30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6330(void*);   // 0x00000001411D6330
void* sub_00000001413B7C70(void*);   // 0x00000001413B7C70
void sub_00000001413BBA30(void*, void*, void*);   // 0x00000001413BBA30
void* sub_0000000141744650(void*, void*, void*);   // 0x0000000141744650
void* sub_00000001417572A0(void*);   // 0x00000001417572A0

// 0x000000014172BB30
void* sub_000000014172BB30(Object_14172BB30* pArg1, void* pArg2)
{
    Object_14172BB30* pLocal1 = pArg1;
    Object_14172BB30_1** pLocal2 = (Object_14172BB30_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001417572A0(pArg2);
    void* pLocal4 = sub_00000001411D6330(*pLocal2);
    void* pLocal5 = sub_00000001413B7C70(pArg1);
    sub_0000000141744650(pLocal5, pLocal4, pLocal3);
    sub_00000001413BBA30(pArg1, *pLocal2, *pLocal2);
    Object_14172BB30_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
