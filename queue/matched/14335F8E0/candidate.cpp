// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_143365820;
struct Object_143365820_1;
struct Object_1433C1BD0;
struct Object_1433C1BD0_1;
struct Object_1433C1BD0_2;
struct Object_1433C1BD0_3;
struct Object_1433C1BD0_4;
struct Object_1433C2E20;
struct Object_1433C2E20_1;
struct Target_143362DD0;
struct Object_14335F8E0;
struct Object_14335F8E0_1;
struct Object_14335F8E0_2;
struct Object_14335F8E0_3;
struct Object_14335F8E0_4;
struct Object_14335F8E0_5;
struct Object_14335F8E0_6;
struct Object_14335F8E0_7;
struct Object_14335F8E0_8;
struct Object_14335F8E0_9;
struct Object_14335F8E0_10;
struct Object_14335F8E0_11;
struct Object_14335F8E0_12;
struct Object_14335F8E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14335F8E0_1
{
    void* _unk0x00[3];
};
struct Object_14335F8E0_2
{
    void* _unk0x00[2];
};
struct Object_14335F8E0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F];
    void* p68;                          // 0x68
};
struct Object_14335F8E0_4
{
    Object_14335F8E0_4() = default; Object_14335F8E0_4(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_14335F8E0_5
{
    long long _unk0x00[7];
};
struct Object_14335F8E0_6
{
    void* p00;                          // 0x00
};
struct Object_14335F8E0_7
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x23];
    float f2C;                          // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    void* p40;                          // 0x40
};
struct Object_14335F8E0_8
{
    void* p00;                          // 0x00
};
struct Object_14335F8E0_9
{
    int n00;                            // 0x00
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_14335F8E0_10
{
    void* p00;                          // 0x00
};
struct Object_14335F8E0_11
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14335F8E0_12
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* Object_143363630_1(void*);   // 0x000000014101D930
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432B1720(int);   // 0x00000001432B1720
void sub_00000001432B3BE0(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
void sub_0000000143362DD0(void*, Target_143362DD0*, char const*);   // 0x0000000143362DD0
int sub_0000000143364E40(unsigned char, unsigned char);   // 0x0000000143364E40
void* sub_0000000143365820(void*, Object_143365820_1*, void*, Object_143365820*, unsigned char);   // 0x0000000143365820
// iblis: differs the caller passes 1 byte
void* sub_000000014336E730(void*);   // 0x000000014336E730
void sub_0000000143377200(void*, void*);   // 0x0000000143377200
void* sub_0000000143378E70(void*, void*, void*);   // 0x0000000143378E70
void sub_000000014337F220(void*);   // 0x000000014337F220
void sub_0000000143391AC0(void*);   // 0x0000000143391AC0
void* sub_00000001433C1BD0(Object_1433C1BD0_3*, void*, Object_1433C1BD0*, Object_1433C1BD0_1*, void*, Object_1433C1BD0_2*, void*, Object_1433C1BD0_4*);   // 0x00000001433C1BD0
void sub_00000001433C2E20(void*, Object_1433C2E20_1*, Object_1433C2E20*);   // 0x00000001433C2E20
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

extern int g_00000001481A4510[];   // 0x00000001481A4510

// 0x000000014335F8E0
void* sub_000000014335F8E0(Object_14335F8E0* pArg1, Object_14335F8E0_6* pArg2, Object_14335F8E0_8* pArg3, Object_14335F8E0_7* pArg4, unsigned char nArg5, Object_14335F8E0_12* pArg6)
{
    Object_14335F8E0_3* pLocal1 = (Object_14335F8E0_3*)sub_000000014336E730(pArg1->p10);
    Object_14335F8E0_1 tLocal2;
    Object_14335F8E0_2 tLocal3;
    sub_0000000143377200(&tLocal2, sub_0000000143378E70(&tLocal3, pArg1, &pLocal1));
    sub_00000001432B3BE0((Object_1432B3BE0*)(&pLocal1->n18), (Object_1432B3BE0_1*)pArg4);
    Object_14335F8E0_4 tLocal4;
    Object_143363630_1(&tLocal4);
    void* pLocal5;
    Object_14335F8E0_5 tLocal6;
    sub_0000000143365820(&pLocal5, (Object_143365820_1*)(&tLocal6), &tLocal4, (Object_143365820*)pArg4, 1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337F220(&tLocal2);
        return pArg2;
    }
    sub_00000001433C2E20(pArg1, (Object_1433C2E20_1*)pLocal1, (Object_1433C2E20*)(&tLocal4));
    int nLocal7 = sub_0000000143364E40(pArg4->n08, nArg5);
    Object_14335F8E0_11* pLocal8 = (Object_14335F8E0_11*)pArg3->p00;
    void* pLocal9 = 0;
    if (sub_00000001430C3A80(sub_00000001430C3AB0(pArg4->n04, 4)))
    {
        Object_14335F8E0_9 tLocal10;
        pLocal9 = &tLocal10;
        tLocal10.n00 = g_00000001481A4510[(unsigned int)pArg4->n08];
        if (sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(pArg4->n08), 32)))
        {
            tLocal10.f04 = pArg4->f2C;
            tLocal10.n08 = pArg4->n30;
        }
        else
        {
            sub_000000014331B0A0(&tLocal10.f04, &pArg4->f2C, (void*)4);
        }
    }
    void* pLocal11;
    pLocal5 = ((Object_14335F8E0_10*)sub_00000001433C1BD0((Object_1433C1BD0_3*)pArg1, &pLocal11, (Object_1433C1BD0*)pLocal8, (Object_1433C1BD0_1*)pArg3, &tLocal6, (Object_1433C1BD0_2*)(&nLocal7), pLocal9, (Object_1433C1BD0_4*)pLocal1))->p00;
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg2->p00 = pLocal5;
        sub_000000014337F220(&tLocal2);
        return pArg2;
    }
    sub_0000000143362DD0(pArg1, (Target_143362DD0*)pLocal1->p10, (char const*)pArg4->p40);
    pLocal1->p68 = &pLocal8->n28;
    pArg6->p00 = pLocal1;
    sub_0000000143391AC0(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337F220(&tLocal2);
    return pArg2;
}
