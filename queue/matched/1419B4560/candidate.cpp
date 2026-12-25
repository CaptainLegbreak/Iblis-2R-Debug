// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B41A0;
struct Object_1419B4560;
struct Object_1419B4560
{
    void* p00;                          // 0x00
    char _unk0x08[0x1C];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

extern char g_0000000146010588[];   // 0x0000000146010588
void* sub_00000001419B41A0(Object_1419B41A0*, int, int);   // 0x00000001419B41A0

// 0x00000001419B4560
void* sub_00000001419B4560(Object_1419B4560* pArg1)
{
    sub_00000001419B41A0((Object_1419B41A0*)pArg1, 20, 0);
    pArg1->p00 = g_0000000146010588;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    return pArg1;
}
