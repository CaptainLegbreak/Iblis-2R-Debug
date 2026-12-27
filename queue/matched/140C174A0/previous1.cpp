// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiParamStrc;
struct UNIT;
struct Object_140C174A0;
struct Object_140C174A0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
};

D2AiParamStrc* MONSTER_GetAiParam(UNIT*);   // 0x0000000140C1DED0

// 0x0000000140C174A0
void sub_0000000140C174A0(void* pArg1)
{
    void* pLocal1 = MONSTER_GetAiParam((UNIT*)pArg1);
    Object_140C174A0* pLocal2 = (Object_140C174A0*)pLocal1;
    pLocal2->n20 = 0;
    pLocal2->n24 = 0;
    pLocal2->n28 = 0;
}
