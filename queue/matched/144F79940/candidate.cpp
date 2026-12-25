// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F79940;
struct Object_144F79940_1;
struct Object_144F79940_2;
struct Object_144F79940
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_144F79940_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144F79940_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_0000000149CE80D8[];   // 0x0000000149CE80D8
// iblis: differs only its bytes are used here
int sub_0000000144F6A540(void*);   // 0x0000000144F6A540
void sub_0000000144F6A560(void*);   // 0x0000000144F6A560

// 0x0000000144F79940
void* sub_0000000144F79940(Object_144F79940* pArg1, Object_144F79940_1* pArg2)
{
    void* pLocal2 = pArg1->p00;
    if (sub_0000000144F6A540(pLocal2))
    {
        return 0;
    }
    Object_144F79940_2* pLocal1 = (Object_144F79940_2*)((void* (*)(void*))((void*)(*(long long*)g_0000000149CE80D8)))(&pArg2->n08);
    if (!pLocal1)
    {
        sub_0000000144F6A560(pLocal2);
        return 0;
    }
    pLocal1->p00 = pArg1->p18;
    pArg1->p18 = pLocal1;
    return &pLocal1->n08;
}
