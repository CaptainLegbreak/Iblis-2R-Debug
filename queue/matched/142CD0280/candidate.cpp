// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CD0280;
struct Object_142CD0280_1;
struct Object_142CD0280_1
{
    char _unk0x00[0xA0];
};
struct Object_142CD0280
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140681780(void*);   // 0x0000000140681780
void sub_000000014068A460(void*, void*, void*);   // 0x000000014068A460
void sub_0000000142CCCBA0(void*, void*, void*, void*);   // 0x0000000142CCCBA0
void* sub_0000000142CD2E90(void*, void*, void*, void*);   // 0x0000000142CD2E90
void* sub_0000000142CDE610(void*, void*);   // 0x0000000142CDE610

// 0x0000000142CD0280
void sub_0000000142CD0280(Object_142CD0280* pArg1, void* pArg2)
{
    Object_142CD0280* pLocal1 = pArg1;
    Object_142CD0280_1** pLocal2 = (Object_142CD0280_1**)(&pLocal1->n08);
    Object_142CD0280_1** pLocal3 = (Object_142CD0280_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000140681780(pArg1);
    void* pLocal6 = sub_0000000142CDE610(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142CD2E90(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000140681780(pArg1);
        sub_000000014068A460(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142CCCBA0(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
