// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372ACF0;

void sub_000000014372AC80(unsigned short, void*);   // 0x000000014372AC80
unsigned short sub_000000014372ACF0(Object_14372ACF0*);   // 0x000000014372ACF0

// 0x000000014372AD30
bool sub_000000014372AD30(void* pArg1, void* pArg2)
{
    unsigned short nLocal1 = sub_000000014372ACF0((Object_14372ACF0*)pArg1);
    sub_000000014372AC80(nLocal1, pArg2);
    return true;
}
