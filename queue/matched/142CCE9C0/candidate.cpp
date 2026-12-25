// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CCE9C0;
struct Object_142CCE9C0_1;
struct Object_142CCE9C0_1
{
    char _unk0x00[0x58];
};
struct Object_142CCE9C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_0000000142CCB280(void*, void*, void*, void*);   // 0x0000000142CCB280
void* sub_0000000142CCD7A0(void*);   // 0x0000000142CCD7A0
void* sub_0000000142CD26B0(void*, void*, void*, void*);   // 0x0000000142CD26B0
void* sub_0000000142CDDA70(void*, void*);   // 0x0000000142CDDA70
void sub_0000000142CE9830(void*, void*, void*);   // 0x0000000142CE9830

// 0x0000000142CCE9C0
void sub_0000000142CCE9C0(Object_142CCE9C0* pArg1, void* pArg2)
{
    Object_142CCE9C0* pLocal1 = pArg1;
    Object_142CCE9C0_1** pLocal2 = (Object_142CCE9C0_1**)(&pLocal1->n08);
    Object_142CCE9C0_1** pLocal3 = (Object_142CCE9C0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000142CCD7A0(pArg1);
    void* pLocal6 = sub_0000000142CDDA70(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142CD26B0(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000142CCD7A0(pArg1);
        sub_0000000142CE9830(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142CCB280(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
