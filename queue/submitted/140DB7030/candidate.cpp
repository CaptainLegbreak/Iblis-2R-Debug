// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140C83F60;
struct Object_140C9ED20;
struct Object_140DB7030;
struct UNIT;
struct Object_140DB7030
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

void sub_0000000140C83F60(Object_140C83F60*, void**);   // 0x0000000140C83F60
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140DB7030
bool sub_0000000140DB7030(Object_140C9ED20* pArg1, Object_140DB7030* pArg2, void* pArg3, D2ClientStrc** pArg4, UNIT** pArg5)
{
    if (pArg2->n00 == 0 || pArg2->n08 == -1)
        return false;
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pArg2->n08);
    if (!pLocal1)
        return false;
    D2ClientStrc* pLocal2 = UnitGetClient(pLocal1);
    if (!pLocal2)
        return false;
    *pArg5 = pLocal1;
    *pArg4 = pLocal2;
    sub_0000000140C83F60((Object_140C83F60*)pLocal2, (void**)pArg3);
    return true;
}
