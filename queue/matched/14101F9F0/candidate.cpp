// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101F9F0;
struct Object_14101F9F0_1;
struct Object_14101F9F0
{
    char _unk0x00[0x8];
    Object_14101F9F0_1* p08;            // 0x08
};
struct Object_14101F9F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x000000014101F9F0
void* sub_000000014101F9F0(Object_14101F9F0* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p08->n01);
    pArg1->p08 = (Object_14101F9F0_1*)nLocal1;
    if (nLocal1 == 0x401)
    {
        pArg1->p08 = 0;
    }
    return pArg1;
}
