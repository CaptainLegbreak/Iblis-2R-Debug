// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172BCF0;
struct Object_14172BCF0_1;
struct Object_14172BCF0_1
{
    char _unk0x00[0x80];
};
struct Object_14172BCF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406D5000(void*);   // 0x00000001406D5000
void* sub_00000001406E89F0(void*);   // 0x00000001406E89F0
void sub_00000001406E8B30(void*, void*, void*);   // 0x00000001406E8B30
void* sub_0000000141743C10(void*, void*, void*);   // 0x0000000141743C10
void* sub_0000000141757620(void*);   // 0x0000000141757620

// 0x000000014172BCF0
void* sub_000000014172BCF0(Object_14172BCF0* pArg1, void* pArg2)
{
    Object_14172BCF0* pLocal1 = pArg1;
    Object_14172BCF0_1** pLocal2 = (Object_14172BCF0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000141757620(pArg2);
    void* pLocal4 = sub_00000001406D5000(*pLocal2);
    void* pLocal5 = sub_00000001406E89F0(pArg1);
    sub_0000000141743C10(pLocal5, pLocal4, pLocal3);
    sub_00000001406E8B30(pArg1, *pLocal2, *pLocal2);
    Object_14172BCF0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
