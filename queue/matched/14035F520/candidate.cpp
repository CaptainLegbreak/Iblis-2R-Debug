// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035F4C0;
struct Object_14035F520;
struct Object_14035F520_1;
struct Object_14035F520
{
    int n00;                            // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};
struct Object_14035F520_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_000000014035F4C0(Object_14035F4C0*, void*);   // 0x000000014035F4C0

// 0x000000014035F520
void sub_000000014035F520(Object_14035F520* pArg1, Object_14035F520_1* pArg2)
{
    pArg1->n0E = 0x405;
    sub_000000014035F4C0((Object_14035F4C0*)pArg1, sub_0000000140357490(pArg2));
    pArg1->n00 = pArg2->n08;
}
