// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405EEC60;
struct Object_1405EEC60_1;
struct Object_1405EEC60_2;
struct Object_1405EEC60_3;
struct Object_1405EEC60_4;
struct Object_1405EEC60_5;
struct Object_1405EEC60_6;
struct Object_1405EEC60
{
    void* p00;                          // 0x00
};
struct Object_1405EEC60_1
{
    Object_1405EEC60* p00;              // 0x00
    void* p08;                          // 0x08
    Object_1405EEC60_2* p10;            // 0x10
    Object_1405EEC60_3* p18;            // 0x18
    Object_1405EEC60_4* p20;            // 0x20
    Object_1405EEC60_5* p28;            // 0x28
    Object_1405EEC60_6* p30;            // 0x30
};
struct Object_1405EEC60_2
{
    void* p00;                          // 0x00
};
struct Object_1405EEC60_3
{
    void* p00;                          // 0x00
};
struct Object_1405EEC60_4
{
    int n00;                            // 0x00
};
struct Object_1405EEC60_5
{
    float f00;                          // 0x00
};
struct Object_1405EEC60_6
{
    void* p00;                          // 0x00
};

void sub_00000001405EA160(void*, void*, int, void*, void*, void*);   // 0x00000001405EA160
// iblis: differs the caller passes 8 bytes
void sub_00000001405EA340(void*, void*, void*, void*, void*);   // 0x00000001405EA340
// iblis: differs the caller passes 8 bytes
void* sub_00000001405EF090(void*, float);   // 0x00000001405EF090

// 0x00000001405EEC60
void sub_00000001405EEC60(Object_1405EEC60_1* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001405EF090(pArg1->p00->p00, fArg2);
    void* pLocal2 = pArg1->p08;
    void* pLocal3;
    sub_00000001405EA340(pLocal2, &pLocal3, pArg1->p10->p00, pArg1->p18->p00, pLocal1);
    void* pLocal4 = pArg1->p08;
    float fLocal6;
    void* pLocal5;
    sub_00000001405EA160(pLocal4, &pLocal5, pArg1->p20->n00, pLocal3, pArg1->p18->p00, &fLocal6);
    if (fLocal6 > pArg1->p28->f00)
    {
        pArg1->p28->f00 = fLocal6;
        pArg1->p30->p00 = pLocal5;
    }
}
