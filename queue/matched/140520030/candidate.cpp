// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140520030;
struct Object_140520030_1;
struct Object_140520030
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_140520030_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0

// 0x0000000140520030
int sub_0000000140520030(Object_140520030* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_140520030_1* pLocal2 = (Object_140520030_1*)sub_00000001405319C0(pLocal1, (void*)(unsigned long long)nArg2);
    return pLocal2->n24;
}
