// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F17E20;
struct Object_140F17E20_1;
struct UNIT;
struct Object_140F17E20_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140F17E20
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140F17DB0(void*, void*, void*);   // 0x0000000140F17DB0

// 0x0000000140F17E20
int sub_0000000140F17E20(Object_140F17E20_1* pArg1, UNIT* pArg2)
{
    if (sub_0000000140C08760(SUNIT_GetGameFromUnit(pArg2), pArg2, 0x206D6468))
        return 1;
    Object_140F17E20* pLocal1 = (Object_140F17E20*)(&pArg1->n20);
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    if (nLocal2 == 0xFFFF)
        return 0;
    pLocal1->nA0 = 0;
    sub_0000000140D86FF0(pArg1->p08, nLocal2, (void*)sub_0000000140F17DB0, nullptr);
    if (pLocal1->nA0)
        return 1;
    return 0;
}
