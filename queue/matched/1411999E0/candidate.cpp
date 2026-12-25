// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411999E0;
struct Object_1411999E0_1;
struct Object_1411999E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1411999E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001412A7AF0(void*, void*);   // 0x00000001412A7AF0

// 0x00000001411999E0
void* sub_00000001411999E0(Object_1411999E0_1* pArg1, Object_1411999E0* pArg2, void* pArg3)
{
    sub_00000001412A7AF0(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    pArg2->p00 = 0;
    pArg2->p08 = 0;
    return pArg1;
}
