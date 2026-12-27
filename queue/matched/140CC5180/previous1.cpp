// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct UNIT;
struct Object_140CC5180;
struct Object_140CC5180
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC5640(void*, UNIT*);   // 0x0000000140CC5640

// 0x0000000140CC5180
void sub_0000000140CC5180(void* pArg1, void* pArg2)
{
    Object_140CC5180* pLocal1 = (Object_140CC5180*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    while (pLocal1->p58)
    {
        sub_0000000140CC5640(pArg1, (UNIT*)pArg2);
    }
}
