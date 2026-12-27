// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Object_140391BE0;
struct Object_140534B10;
struct UNIT;
struct Object_14051F820;
struct Object_14051F820_1;
struct Object_14051F820_2;
struct D2CoordFStrc;
struct Object_14051F820
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
};
struct Object_14051F820_1
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_14051F820_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct D2CoordFStrc
{
    float fX;                           // 0x00
    float fY;                           // 0x04
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void sub_0000000140522B00(void*, void*, void*, void*, void*);   // 0x0000000140522B00
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void sub_00000001409FC010(void*, void*);   // 0x00000001409FC010
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014051F820
void sub_000000014051F820(Object_14051F820* pArg1, void* pArg2, D2CoordFStrc* pArg3, Object_14051F820_2* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    unsigned int nLocal3 = sub_000000014039CF70((UNIT*)pArg2);
    void* pLocal4 = &pArg1->n1950;
    Object_14051F820_1* pLocal5 = (Object_14051F820_1*)&((Array_1405319C0*)pLocal4)->operator[]((unsigned long long)nLocal3);
    sub_0000000140391BE0((UNIT*)pArg2, (Object_140391BE0*)pArg3);
    if (pLocal5->f04 != 0.0f && pLocal5->f08 != 0.0f)
    {
        sub_0000000140522B00(pArg1, pArg2, &pLocal5->n0C, &nLocal1, &nLocal2);
        pArg4->f00 = (float)nLocal1 - pArg3->fX;
        pArg4->f04 = (float)nLocal2 - pArg3->fY;
        void* pLocal6 = sub_0000000140534B10((Object_140534B10*)pArg4);
        *(long long*)((char*)pArg4 + 0) = (long long)pLocal6;
        return;
    }
    sub_00000001409FC010(pArg2, pArg4);
}
