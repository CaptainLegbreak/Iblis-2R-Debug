// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435FB9E0;
struct Object_1435FB9E0_1;
struct Object_1435FB9E0
{
    Object_1435FB9E0_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1435FB9E0_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

void sub_00000001437AC860(void*);   // 0x00000001437AC860

// 0x00000001435FB9E0
void sub_00000001435FB9E0(Object_1435FB9E0* pArg1)
{
    if (pArg1->p00 && pArg1->n08)
    {
        sub_00000001437AC860(&pArg1->p00->nD0);
        pArg1->n08 = 0;
    }
}
