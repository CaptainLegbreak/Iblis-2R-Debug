// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143518FA0;
struct Object_14351AC80;
struct Object_14351AC80
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

extern char g_000000014820DC70[];   // 0x000000014820DC70
void* sub_0000000143518FA0(Object_143518FA0*, void*);   // 0x0000000143518FA0

// 0x000000014351AC80
void* sub_000000014351AC80(Object_14351AC80* pArg1, void* pArg2)
{
    sub_0000000143518FA0((Object_143518FA0*)pArg1, pArg2);
    pArg1->p00 = g_000000014820DC70;
    pArg1->p18 = 0;
    return pArg1;
}
