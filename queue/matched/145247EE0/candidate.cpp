// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145247EE0;
struct Object_145247EE0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140C8B2D0(void*, void*);   // 0x0000000140C8B2D0
void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void sub_000000014524C4D0(void*, void*);   // 0x000000014524C4D0

// 0x0000000145247EE0
void* sub_0000000145247EE0(Object_145247EE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_000000014524C4D0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_000000014524C390(pLocal2, pArg3);
    void* pLocal3 = &pArg1->n20;
    sub_0000000140C8B2D0(pLocal3, pArg4);
    return pArg1;
}
