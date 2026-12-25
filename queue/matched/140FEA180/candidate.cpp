// The code of 0x000000014101F9F0 with other addresses and constants; the names are placeholders.
struct Object_140FEA180;
struct Object_140FEA180_1;
struct Object_140FEA180
{
    char _unk0x00[0x8];
    Object_140FEA180_1* p08;            // 0x08
};
struct Object_140FEA180_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x0000000140FEA180
void* sub_0000000140FEA180(Object_140FEA180* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p08->n01);
    pArg1->p08 = (Object_140FEA180_1*)nLocal1;
    if (nLocal1 == 0x201)
    {
        pArg1->p08 = 0;
    }
    return pArg1;
}
