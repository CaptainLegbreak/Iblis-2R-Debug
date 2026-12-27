// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143280900_2;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_14327DCC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14327DCC0_1
{
    void* p00;                          // 0x00
};

void pmLogV(Object_143280900_2*, unsigned char, void*, void*, int, void*, void*);   // 0x0000000143280900

namespace pmApiObject {
// 0x000000014327DCC0
void* LogFmt(Object_14327DCC0* pArg1, Object_14327DCC0_1* pArg2, unsigned char level, void* function, void* r, void* fmt, void* pArg7)
{
    void* arglist = &pArg7;
    pmLogV((Object_143280900_2*)pArg1->p08, level, function, r, 0, fmt, arglist);
    arglist = 0;
    pArg2->p00 = r;
    return pArg2;
}
}
