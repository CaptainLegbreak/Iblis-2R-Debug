// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0EF50_1;
struct Object_141A0CC20;
struct Object_141A0CC20
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void sub_0000000141A0EF50(Object_141A0EF50_1*, void*, unsigned short);   // 0x0000000141A0EF50

// 0x0000000141A0CC20
void sub_0000000141A0CC20(void* pArg1, void* pArg2, unsigned short nArg3)
{
    if (!pArg1)
    {
        return;
    }
    Object_141A0CC20* pLocal1 = (Object_141A0CC20*)pArg1;
    sub_0000000141A0EF50((Object_141A0EF50_1*)(&pLocal1->nD8), pArg2, nArg3);
}
