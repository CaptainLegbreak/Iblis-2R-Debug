// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E1A110;
struct sub_00000001402B0650_Block;
struct Object_142E15850;
struct Object_142E15850_1;
struct Object_142E15850
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142E15850_1
{
    int n00;                            // 0x00
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
void sub_0000000140383830(sub_00000001402B0650_Block*, int);   // 0x0000000140383830
void* sub_0000000142DE6450(void*, unsigned int);   // 0x0000000142DE6450
void sub_0000000142DF05E0(void*);   // 0x0000000142DF05E0
unsigned char sub_0000000142E1A110(Object_142E1A110*, unsigned int);   // 0x0000000142E1A110

// 0x0000000142E15850
void* sub_0000000142E15850(Object_142E15850* pArg1, Object_142E15850_1* pArg2)
{
    if (!sub_0000000142E1A110((Object_142E1A110*)pArg1, pArg1->n00 + 1))
    {
        pArg2->n00 = *(int*)g_0000000149D2C4C4;
        return pArg2;
    }
    int nLocal1 = pArg1->n00;
    void* pLocal2 = &pArg1->n08;
    sub_0000000142DF05E0(sub_0000000142DE6450(pLocal2, nLocal1));
    ++pArg1->n00;
    sub_0000000140383830((sub_00000001402B0650_Block*)pArg2, nLocal1);
    return pArg2;
}
