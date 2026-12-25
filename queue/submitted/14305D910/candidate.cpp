// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430343F0;
struct Object_14305D910;
struct Object_14305D910_1;
struct Object_14305D910_2;
struct Object_14305D910
{
    void* p00;                          // 0x00
};
struct Object_14305D910_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14305D910_2
{
    Object_14305D910_1* p00;            // 0x00
};

extern Object_1430343F0* g_000000014B0273C8;   // 0x000000014B0273C8

// 0x000000014305D910
void sub_000000014305D910(Object_14305D910* pArg1)
{
    if (g_000000014B0273C8 && pArg1->p00)
    {
        void* pLocal1 = ((Object_14305D910_2*)g_000000014B0273C8)->p00->p10;
        ((void (*)(void*, void*))pLocal1)(g_000000014B0273C8, pArg1->p00);
    }
}
