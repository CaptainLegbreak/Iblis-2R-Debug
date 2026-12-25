// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_14051FF90;
struct Object_14051FF90_1;
struct Object_14051FF90
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051FF90_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
void* sub_000000014051FF10(void*, int);   // 0x000000014051FF10

// 0x000000014051FF90
void* sub_000000014051FF90(Object_14051FF90* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051FF90_1* pLocal2 = (Object_14051FF90_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    return sub_000000014051FF10(pArg1, pLocal2->n24);
}
