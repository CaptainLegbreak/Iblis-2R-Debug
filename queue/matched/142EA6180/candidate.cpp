// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417CE6F0;
struct Object_1417CE6F0_1;
struct Object_142EA6180;
struct Object_142EA6180_1;
struct Object_142EA6180_2;
struct Object_142EA6180_3;
struct Object_142EA6180
{
    Object_142EA6180_2* p00;            // 0x00
    Object_142EA6180_1* p08;            // 0x08
};
struct Object_142EA6180_1
{
    void* p00;                          // 0x00
};
struct Object_142EA6180_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_142EA6180_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void sub_00000001410E84A0(void*, int);   // 0x00000001410E84A0
void* sub_00000001413E3F80(void*);   // 0x00000001413E3F80
void* sub_00000001417CE6F0(Object_1417CE6F0_1*, int, Object_1417CE6F0*);   // 0x00000001417CE6F0

// 0x0000000142EA6180
void sub_0000000142EA6180(Object_142EA6180* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->p00;
    Object_142EA6180_3* pLocal2 = (Object_142EA6180_3*)sub_00000001417CE6F0((Object_1417CE6F0_1*)pLocal1, nArg2, (Object_1417CE6F0*)pArg1->p08->p00);
    if (pLocal2 != sub_00000001413E3F80(&pArg1->p00->n10))
    {
        void* pLocal3 = pArg1->p00->p08;
        sub_00000001410E84A0(pLocal3, pLocal2->n04);
        pArg1->p08->p00 = pLocal2;
    }
}
