// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140D87550;
struct Object_140D87550_1;
struct UNIT;
struct Object_140D87550_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87550_1* p08;                // 0x08
};
struct Object_140D87550
{
    char _unk0x00[0x8];
    Object_140D87550_1* p08;                // 0x08
};

void sub_0000000140C77800(void*, void*);   // 0x0000000140C77800
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void* sub_0000000140D87990(void*, unsigned short);   // 0x0000000140D87990

// 0x0000000140D87550
void sub_0000000140D87550(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2ClientStrc* pLocal1 = SUNIT_GetClientFromPlayer(pArg2);
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    if (nLocal2 == 0xFFFF)
        return;
    Object_140D87550* pLocal3 = (Object_140D87550*)sub_0000000140D87990(pArg1, nLocal2);
    if (!pLocal3)
        return;
    Object_140D87550_1* pLocal4 = pLocal3->p08;
    while (pLocal4)
    {
        UNIT* pLocal5 = SUNIT_GetServerUnit(pArg1, 0, pLocal4->n00);
        if (pLocal5 && pLocal5 != pArg2)
            sub_0000000140C77800(pLocal1, pLocal5);
        pLocal4 = pLocal4->p08;
    }
}
