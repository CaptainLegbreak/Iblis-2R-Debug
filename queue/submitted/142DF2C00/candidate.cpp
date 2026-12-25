// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF2C00;
struct Object_142DF2C00
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                 // 0x298
};

void* sub_0000000142DD9950(void*, void*);   // 0x0000000142DD9950
bool sub_0000000142DF31B0(void*, void*, void*);   // 0x0000000142DF31B0

// 0x0000000142DF2C00
bool sub_0000000142DF2C00(Object_142DF2C00* pArg1, void* pArg2)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    return sub_0000000142DF31B0(&pArg1->n298, sub_0000000142DD9950(pLocal1, &pArg1->n290), pArg2);
}
