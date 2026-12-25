// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140ADA410;
struct Object_140ADA410_1;
struct Object_140ADA410_2;
struct Object_140ADA410_3;
struct Object_140ADA410_4;
struct Object_140ADA410_5;
struct Object_140ADA410_6;
struct Object_140ADA410
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140ADA410_1
{
    Object_140ADA410* p00;              // 0x00
    Object_140ADA410_4* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140ADA410_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140ADA410_3
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    int aC8[1];
};
struct Object_140ADA410_4
{
    Object_140ADA410_3* p00;            // 0x00
};
struct Object_140ADA410_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140ADA410_6
{
    int _unk0x00[1];
};

void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
float bcAbs(float);   // 0x000000014041B140
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
bool sub_00000001409F19C0(float, float, float);   // 0x00000001409F19C0

// one object in the frame
struct Group_140ADA410_3
{
    float fLocal3;
    float fLocal4;
};

// 0x0000000140ADA410
void sub_0000000140ADA410(Object_140ADA410_1* pArg1, Object_140ADA410_5* pArg2, Object_140ADA410_2* pArg3)
{
    if (pArg1->p00->n00 == pArg3->n00 && pArg1->p00->n02 == pArg3->n02)
    {
        pArg1->p08->p00->n34 = 0;
        return;
    }
    bool nLocal1 = bcAbs(pArg2->f00) > 0.0f && bcAbs(pArg2->f04) > 0.0f;
    void* pLocal2 = sub_0000000140388C40((Object_140388C40_1*)pArg1->p10, (Object_140388C40_2*)pArg1->p18);
    Group_140ADA410_3 tGroup3;
    tGroup3.fLocal3 = pArg2->f04;
    tGroup3.fLocal4 = -pArg2->f00;
    float fLocal5 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal2), (Object_140508DE0_1*)(&tGroup3.fLocal3));
    if (!nLocal1 || sub_00000001409F19C0(fLocal5, 0.0f, 0.00100000005f))
    {
        *(Object_140ADA410_6*)&pArg1->p08->p00->aC8[0] = *(Object_140ADA410_6*)&*(int*)((char*)pArg3 + 0);
        pArg1->p08->p00->n34 = 1;
        return;
    }
    *(Object_140ADA410_6*)&pArg1->p08->p00->aC8[0] = *(Object_140ADA410_6*)&*(int*)((char*)pArg1->p00 + 0);
    *(Object_140ADA410_6*)&pArg1->p08->p00->aC8[1] = *(Object_140ADA410_6*)&*(int*)((char*)pArg3 + 0);
    pArg1->p08->p00->n34 = 2;
}
