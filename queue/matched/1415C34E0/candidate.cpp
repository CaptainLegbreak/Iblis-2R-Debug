// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C34E0;
struct Object_1415C34E0_1;
struct Object_1415C34E0
{
    char _unk0x00[0x8];
    Object_1415C34E0_1* p08;            // 0x08
};
struct Object_1415C34E0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x00000001415C34E0
void* sub_00000001415C34E0(Object_1415C34E0* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p08->n01);
    pArg1->p08 = (Object_1415C34E0_1*)nLocal1;
    if (nLocal1 == 3)
    {
        pArg1->p08 = 0;
    }
    return pArg1;
}
