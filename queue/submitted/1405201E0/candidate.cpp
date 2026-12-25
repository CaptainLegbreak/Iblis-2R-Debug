// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_1405201E0;
struct Object_1405201E0_1;
struct Object_1405201E0
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_1405201E0_1
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};

// 0x00000001405201E0
bool sub_00000001405201E0(Object_1405201E0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_1405201E0_1* pLocal2 = (Object_1405201E0_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    return pLocal2->n4C == 1 ? true : false;
}
