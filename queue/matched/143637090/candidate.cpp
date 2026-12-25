// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143637090;
struct Object_143637090
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x10];
    unsigned char n70;                  // 0x70
};

extern char g_0000000148240F20[];   // 0x0000000148240F20
void sub_0000000141599CE0(void*, void*);   // 0x0000000141599CE0
void sub_0000000143637770(void*);   // 0x0000000143637770
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000143637090
void sub_0000000143637090(Object_143637090* pArg1)
{
    pArg1->p00 = g_0000000148240F20;
    void* pLocal1 = pArg1->p50;
    sub_0000000141599CE0(pLocal1, pArg1->p58);
    sub_000000014378F680(&pArg1->n70);
    sub_0000000143637770(pArg1);
}
