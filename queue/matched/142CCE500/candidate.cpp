// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CCE500;
struct Object_142CCE500_1;
struct Object_142CCE500_1
{
    char _unk0x00[0x250];
};
struct Object_142CCE500
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void sub_0000000142CCAB90(void*, void*, void*, void*);   // 0x0000000142CCAB90
void* sub_0000000142CCD650(void*);   // 0x0000000142CCD650
void* sub_0000000142CD2480(void*, void*, void*, void*);   // 0x0000000142CD2480
void* sub_0000000142CDD730(void*, void*);   // 0x0000000142CDD730
void sub_0000000142CE9710(void*, void*, void*);   // 0x0000000142CE9710

// 0x0000000142CCE500
void sub_0000000142CCE500(Object_142CCE500* pArg1, void* pArg2)
{
    Object_142CCE500* pLocal1 = pArg1;
    Object_142CCE500_1** pLocal2 = (Object_142CCE500_1**)(&pLocal1->n08);
    Object_142CCE500_1** pLocal3 = (Object_142CCE500_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000142CCD650(pArg1);
    void* pLocal6 = sub_0000000142CDD730(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000142CD2480(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000142CCD650(pArg1);
        sub_0000000142CE9710(pLocal7, pLocal6, pArg2);
    }
    sub_0000000142CCAB90(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
