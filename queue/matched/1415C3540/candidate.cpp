// The code of 0x000000014101F9F0 with other addresses and constants; the names are placeholders.
struct Object_1415C3540;
struct Object_1415C3540_1;
struct Object_1415C3540
{
    char _unk0x00[0x8];
    Object_1415C3540_1* p08;            // 0x08
};
struct Object_1415C3540_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};


// 0x00000001415C3540
void* sub_00000001415C3540(Object_1415C3540* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)(&pArg1->p08->n01);
    pArg1->p08 = (Object_1415C3540_1*)nLocal1;
    if (nLocal1 == 0x13)
    {
        pArg1->p08 = 0;
    }
    return pArg1;
}
