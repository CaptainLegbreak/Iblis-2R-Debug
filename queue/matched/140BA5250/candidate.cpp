// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct UNIT;
struct Object_140BA5250;
struct Object_140BA5250
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
};

bool sub_0000000140BC6950(void*);   // 0x0000000140BC6950
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BA5250
int sub_0000000140BA5250(void* pArg1, void* pArg2)
{
    Object_140BA5250* pLocal2 = (Object_140BA5250*)SUNIT_GetGameFromUnit((UNIT*)pArg2);
    if (pLocal2)
    {
        int nLocal1 = -1;
        if (sub_0000000140BC6950(&nLocal1))
        {
            return nLocal1;
        }
        return pLocal2->n104;
    }
    return -1;
}
