// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143D05940;
struct Object_143D05940_1;
struct Object_143D05940
{
    char _unk0x00[0x68];
    Object_143D05940_1* p68;            // 0x68
};
struct Object_143D05940_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};


// 0x0000000143D05940
void sub_0000000143D05940(Object_143D05940* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, unsigned char nArg5)
{
    void* pLocal1 = &pArg1->p68;
    ((void (*)(void*, void*, void*, unsigned short, unsigned char))pArg1->p68->p20)(pLocal1, pArg2, pArg3, (unsigned short)nArg4, nArg5);
}
