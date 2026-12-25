// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E2BF60;
struct Object_142DD8070;
struct Object_142DD8070
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000142DD7ED0(void*, void*);   // 0x0000000142DD7ED0
void sub_0000000142E2BF60(Object_142E2BF60*);   // 0x0000000142E2BF60

// 0x0000000142DD8070
void* sub_0000000142DD8070(Object_142DD8070* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142DD7ED0(pArg1, pArg2);
    pArg1->p08 = pArg3;
    sub_0000000142E2BF60((Object_142E2BF60*)pArg1);
    return pArg1;
}
