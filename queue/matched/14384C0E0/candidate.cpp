// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384C0E0;
struct Object_14384C0E0_1;
struct Object_14384C0E0_1
{
    char _unk0x00[0x28];
};
struct Object_14384C0E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140888210(void*, void*);   // 0x0000000140888210
void sub_0000000140888660(void*, void*, void*);   // 0x0000000140888660
void* sub_00000001408888D0(void*);   // 0x00000001408888D0
void sub_000000014088A270();   // 0x000000014088A270
void sub_000000014088AA50(void*, void*, void*);   // 0x000000014088AA50
void* sub_000000014088B5B0(void*);   // 0x000000014088B5B0
void sub_000000014384BDC0(void*, void*);   // 0x000000014384BDC0

// 0x000000014384C0E0
void sub_000000014384C0E0(Object_14384C0E0* pArg1, void* pArg2)
{
    Object_14384C0E0* pLocal1 = pArg1;
    Object_14384C0E0_1** pLocal2 = (Object_14384C0E0_1**)(&pLocal1->n08);
    void** pLocal3 = (void**)(&pLocal1->n10);
    Object_14384C0E0_1** pLocal4 = (Object_14384C0E0_1**)(&pLocal1->n18);
    if (pArg2 > sub_000000014088B5B0(pArg1))
        sub_000000014088A270();
    void* pLocal5 = sub_0000000140888210(pArg1, pArg2);
    if (*pLocal2)
    {
        sub_0000000140888660(pArg1, *pLocal2, *pLocal3);
        sub_000000014088AA50(sub_00000001408888D0(pArg1), *pLocal2, (void*)(*pLocal4 - *pLocal2));
        *pLocal2 = nullptr;
        *pLocal3 = nullptr;
        *pLocal4 = nullptr;
    }
    sub_000000014384BDC0(pArg1, pLocal5);
}
