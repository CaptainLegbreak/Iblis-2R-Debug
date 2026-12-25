// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384BF90;
struct Object_14384BF90_1;
struct Object_14384BF90_1
{
    char _unk0x00[0x4];
};
struct Object_14384BF90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void sub_000000014384BD00(void*, void*);   // 0x000000014384BD00
void* sub_000000014384BE80(void*, void*);   // 0x000000014384BE80
void sub_000000014384C460(void*, void*, void*);   // 0x000000014384C460
void* sub_000000014384CE60(void*);   // 0x000000014384CE60
void sub_000000014384D990();   // 0x000000014384D990
void sub_0000000143850820(void*, void*, void*);   // 0x0000000143850820
void* sub_00000001438514F0(void*);   // 0x00000001438514F0

// 0x000000014384BF90
void sub_000000014384BF90(Object_14384BF90* pArg1, void* pArg2)
{
    Object_14384BF90* pLocal1 = pArg1;
    Object_14384BF90_1** pLocal2 = (Object_14384BF90_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_14384BF90_1** pLocal4 = (Object_14384BF90_1**)(&pLocal1->n18);
    if (pArg2 > sub_00000001438514F0(pArg1))
        sub_000000014384D990();
    void* pLocal5 = sub_000000014384BE80(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_000000014384C460(pArg1, *pLocal2, *pLocal3);
        sub_0000000143850820(sub_000000014384CE60(pArg1), *pLocal2, (void*)(*pLocal4 - *pLocal2));
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_000000014384BD00(pArg1, pLocal5);
}
