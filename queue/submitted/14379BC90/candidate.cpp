// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379BC90;
struct Object_14379BC90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

extern void* g_000000014826F140;   // 0x000000014826F140
void sub_000000014379E5F0(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014379E5F0

// 0x000000014379BC90
void sub_000000014379BC90(void* pArg1, void* pArg2, Object_14379BC90* pArg3)
{
    sub_000000014379E5F0(pArg1, pArg2, g_000000014826F140, &pArg3->n00, &pArg3->n04, &pArg3->n08, &pArg3->n0C);
}
