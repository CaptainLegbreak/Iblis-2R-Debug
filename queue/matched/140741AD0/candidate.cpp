// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140385240;
struct Object_140741AD0;
struct Object_1415B7850;
struct Object_140741AD0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x74];
    Object_1415B7850* pC00;                 // 0xC00
    char _unk0xC08[0x10];
    int nC18;                               // 0xC18
    char _unk0xC1C[0x17C];
    unsigned char nD98;                     // 0xD98
};

extern unsigned char g_0000000145C83C16;   // 0x0000000145C83C16
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_000000014051FFE0(void*, int);   // 0x000000014051FFE0
int sub_0000000140741EE0();   // 0x0000000140741EE0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DAFF0(void*, int, int, void*, void*);   // 0x00000001415DAFF0
void sub_00000001415DB1B0(void*);   // 0x00000001415DB1B0

// 0x0000000140741AD0
void sub_0000000140741AD0(Object_140741AD0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    Object_140385240* pLocal2 = (Object_140385240*)(&pLocal1);
    void* pLocal3 = sub_0000000140385240(pLocal2, g_0000000145C83C16);
    void* pLocal4;
    Object_140385240* pLocal5 = (Object_140385240*)(&pLocal4);
    void* pLocal6 = sub_0000000140385240(pLocal5, g_0000000145C83C16);
    sub_00000001415DAFF0(pArg1, nArg2, nArg3, pLocal6, pLocal3);
    void* pLocal7 = sub_000000014051D4C0();
    int nLocal8 = sub_0000000140367E00();
    int nLocal9 = sub_000000014051FFE0(pLocal7, nLocal8);
    if (nLocal9 >= 6)
        nLocal9 -= 6;
    if (pArg1->nC18 != -1 && nLocal9 == pArg1->nC18 || pArg1->nD98)
        sub_00000001415DB1B0(pArg1);
    if (pArg1->pC00)
    {
        Object_1415B7850* pLocal10 = pArg1->pC00;
        sub_00000001415B7850(pLocal10, sub_0000000140741EE0() == pArg1->nB88 ? 1 : 0);
    }
}
