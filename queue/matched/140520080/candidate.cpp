// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_140520080;
struct Object_140520080_1;
struct Object_140520080
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140520080_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};

// 0x0000000140520080
int sub_0000000140520080(Object_140520080_1* pArg1, unsigned int nArg2)
{
    void* pLocal2 = &pArg1->n1950;
    Object_140520080* pLocal1 = (Object_140520080*)&((Array_1405319C0*)pLocal2)->operator[]((unsigned long long)nArg2);
    return pLocal1->n28;
}
