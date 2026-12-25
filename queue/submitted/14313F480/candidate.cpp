// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14313F480;
struct Object_14313F480_1;
struct Object_14313F480
{
    Object_14313F480_1* p00;            // 0x00
};
struct Object_14313F480_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x000000014313F480
void sub_000000014313F480(Object_14313F480* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p00->n08;
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
}
