// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct Object_140E90570;
struct UNIT;

D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140CC48E0(UNIT*);   // 0x0000000140CC48E0
void sub_0000000140CC5900(void*, void*);   // 0x0000000140CC5900
int sub_0000000140E90570(Object_140E90570*, unsigned short);   // 0x0000000140E90570

// 0x0000000140CC53A0
void sub_0000000140CC53A0(void* pArg1)
{
    void* pLocal1 = CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!sub_0000000140E90570((Object_140E90570*)pLocal1, 1))
    {
        return;
    }
    if (sub_0000000140E90570((Object_140E90570*)pLocal1, 2))
    {
        sub_0000000140CC5900(pArg1, pLocal1);
        return;
    }
    sub_0000000140CC48E0((UNIT*)pArg1);
}
