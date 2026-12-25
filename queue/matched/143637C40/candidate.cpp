// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143637C40;
struct Object_143637C40
{
    void* p00;                          // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                  // 0x50
};

extern char g_00000001482410D0[];   // 0x00000001482410D0
void* sub_000000014365B310(void*, void*, void*);   // 0x000000014365B310
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x0000000143637C40
void* sub_0000000143637C40(Object_143637C40* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014365B310(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001482410D0;
    sub_000000014378F650(&pArg1->n50);
    return pArg1;
}
