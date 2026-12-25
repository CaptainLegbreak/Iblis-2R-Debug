// The code of 0x0000000140520030 with other addresses and constants; the names are placeholders.
struct Object_140520080;
struct Object_140520080_1;
struct Object_140520080
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_140520080_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x0000000140520080
int sub_0000000140520080(Object_140520080* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140520080_1* pLocal2 = (Object_140520080_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2);
    return pLocal2->n28;
}
