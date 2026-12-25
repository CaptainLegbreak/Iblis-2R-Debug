// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_1439BA750;
struct UNIT;
struct Object_1406029D0;
struct Object_1406029D0_1;
struct Object_1406029D0_2;
struct Object_1406029D0_3;
struct Object_1406029D0_4;
struct Object_1406029D0_5;
struct Object_1406029D0_6;
struct Object_1406029D0_7;
struct Object_1406029D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    int _unk0x4C;
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    int _unk0x5C;
};
struct Object_1406029D0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1406029D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    unsigned char n14;                  // 0x14
};
#pragma pack(push, 1)
struct Object_1406029D0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9B];
    int n9E;                            // 0x9E
};
#pragma pack(pop)
struct Object_1406029D0_4
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1406029D0_5
{
    float f00;                          // 0x00
};
struct Object_1406029D0_6
{
    int _unk0x00[3];
};
struct Object_1406029D0_7
{
    long long _unk0x00[2];
};

extern char g_0000000149E81850[];   // 0x0000000149E81850
extern char g_0000000149E81B58[];   // 0x0000000149E81B58
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_0000000140427470(void*, void*);   // 0x0000000140427470
void* sub_000000014060B050(void*, void*, void*);   // 0x000000014060B050
void sub_000000014060BC80(void*, void*);   // 0x000000014060BC80
void sub_000000014060BCE0(void*);   // 0x000000014060BCE0
void sub_000000014060C0C0(void*);   // 0x000000014060C0C0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
void sub_000000014060ECF0(void*, void*);   // 0x000000014060ECF0
void sub_00000001409D13D0(float*, float*);   // 0x00000001409D13D0
void sub_00000001409F7770(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
void* sub_000000014155CF70();   // 0x000000014155CF70
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x00000001406029D0
void* sub_00000001406029D0(void* pArg1, unsigned char nArg2)
{
    Object_1406029D0 tLocal1;
    sub_000000014060BCE0(&tLocal1.n28);
    void* pLocal2 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal2)
    {
        sub_000000014060BC80(pArg1, &tLocal1.n28);
        sub_000000014060C0C0(&tLocal1.n28);
        return pArg1;
    }
    sub_00000001409F7770((Object_1409F7770*)pLocal2, (Object_1409F7770_1*)(&tLocal1));
    void* pLocal3 = g_0000000149E81B58;
    Object_1406029D0_1* pLocal4 = (Object_1406029D0_1*)sub_000000014060E560(pLocal3);
    tLocal1.p08 = sub_000000014060E840(pLocal3);
    for (; pLocal4 != tLocal1.p08; pLocal4 = (Object_1406029D0_1*)(&pLocal4->n08))
    {
        Object_1406029D0_2* pLocal5 = (Object_1406029D0_2*)pLocal4->p00;
        if (!pLocal5->n00)
        {
            continue;
        }
        Object_1406029D0_3* pLocal6 = (Object_1406029D0_3*)sub_0000000140421DC0(pLocal5->n04, 0, 0);
        tLocal1.p10 = &pLocal6->n02;
        if (nArg2 && !sub_00000001439BA750((Object_1439BA750*)g_0000000149E81850, tLocal1.p10))
        {
            continue;
        }
        tLocal1.p20 = &((Object_1406029D0_4*)sub_000000014155CF70())->n40;
        tLocal1.p18 = (void*)(long long)pLocal6->n9E;
        float fLocal7 = ((Object_1406029D0_5*)sub_0000000140427470(tLocal1.p20, tLocal1.p18))->f00;
        *(Object_1406029D0_6*)(&tLocal1.f50) = *(Object_1406029D0_6*)(&pLocal5->n14);
        tLocal1.f40 = tLocal1.f50 + (float)tLocal1.n00;
        tLocal1.f44 = tLocal1.f54 + (float)tLocal1.n04;
        tLocal1.f48 = tLocal1.f58;
        sub_00000001409D13D0(&tLocal1.f40, &tLocal1.f44);
        Object_1406029D0_7 tLocal8;
        sub_000000014060ECF0(&tLocal1.n28, sub_000000014060B050(&tLocal8, &tLocal1.f40, &fLocal7));
    }
    sub_000000014060BC80(pArg1, &tLocal1.n28);
    sub_000000014060C0C0(&tLocal1.n28);
    return pArg1;
}
