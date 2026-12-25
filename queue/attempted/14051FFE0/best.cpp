// The code of 0x0000000140520030 with other addresses and constants; the names are placeholders.
struct Object_14051FFE0;
struct Object_14051FFE0_1;
struct Object_14051FFE0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051FFE0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x000000014051FFE0
int sub_000000014051FFE0(Object_14051FFE0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051FFE0_1* pLocal2 = (Object_14051FFE0_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2);
    return pLocal2->n1C;
}
