// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452DF4C0;
struct Object_1452DF4C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
};

void sub_00000001452D3420(void*, void*, void*, void*, unsigned char, void*);   // 0x00000001452D3420

// 0x00000001452DF4C0
void sub_00000001452DF4C0(Object_1452DF4C0* pArg1, void* pArg2)
{
    if (!pArg1->n40)
    {
        pArg1->n40 = 1;
        void* pLocal1 = pArg1->p08;
        sub_00000001452D3420(pLocal1, &pArg1->n10, pArg1->p38, 0, 0, pArg2);
    }
}
