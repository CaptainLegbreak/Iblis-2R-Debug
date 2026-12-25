// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct UNIT;
struct Object_14051E180;
struct Object_14051E180_1;
struct Object_14051E180_2;
#pragma pack(push, 1)
struct Object_14051E180
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x38283];
    void* p39BD4;                       // 0x39BD4
};
#pragma pack(pop)
struct Object_14051E180_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14051E180_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140520120(void*, void*, void*, unsigned char);   // 0x0000000140520120
void sub_00000001405E81A0(void*, void*);   // 0x00000001405E81A0
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60

// 0x000000014051E180
void sub_000000014051E180(Object_14051E180* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->n1950;
    Object_14051E180_1* pLocal2 = (Object_14051E180_1*)&((Array_1405319C0*)pLocal1)->operator[]((unsigned long long)nArg2);
    if (pLocal2->n00)
    {
        int nLocal3;
        sub_0000000140520120(pArg1, pArg1->p39BD4, &nLocal3, 1);
        Object_14051E180_2 tLocal4;
        tLocal4.n00 = nLocal3 - 16;
        tLocal4.n08 = nLocal3 + 16;
        int nLocal5;
        tLocal4.n04 = nLocal5 - 8;
        tLocal4.n0C = nLocal5 + 8;
        sub_0000000141002B60(tLocal4.n00, tLocal4.n04, tLocal4.n08, tLocal4.n0C, 255, 0, 1);
    }
    void* pLocal6 = pArg1;
    sub_00000001405E81A0(pLocal6, sub_000000014039CEC0(nArg2));
}
