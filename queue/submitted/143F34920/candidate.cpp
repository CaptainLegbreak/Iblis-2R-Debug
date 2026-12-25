// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B5CC0;
struct Object_143F34920;
struct Object_143F34920
{
    void* p00;                          // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                 // 0x168
};

struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
    void* _unk0x00[1];
};
extern char g_00000001489C1E90[];   // 0x00000001489C1E90
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void* sub_0000000140512880();   // 0x0000000140512880
float sub_00000001415B5CC0(Object_1415B5CC0*);   // 0x00000001415B5CC0

// 0x0000000143F34920
float sub_0000000143F34920(Object_143F34920* pArg1)
{
    pArg1->p00 = g_00000001489C1E90;
    if (pArg1->n168)
    {
        sub_00000001404D6190(1, 1);
        ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
        pArg1->n168 = 0;
    }
    return sub_00000001415B5CC0((Object_1415B5CC0*)pArg1);
}
