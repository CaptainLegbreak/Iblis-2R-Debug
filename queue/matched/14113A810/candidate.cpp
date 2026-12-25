// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14114E080;
struct UNIT;
struct Object_14113A810;
struct Object_14113A810_1;
struct Object_14113A810_2;
struct Object_14113A810_3;
struct Object_14113A810_4;
struct Object_14113A810_3;
struct Object_14113A810_6;
struct Object_14113A810
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14113A810_1
{
    Object_14113A810_2* p00;            // 0x00
};
struct Object_14113A810_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xD0];
    void* pD8;                          // 0xD8
};
struct Object_14113A810_3
{
    void* _unk0x00[12];
};
struct Object_14113A810_4
{
    long long _unk0x00[12];
};
struct Object_14113A810_6
{
    char _unk0x00[0x1810];
    unsigned char n1810;                // 0x1810
};

void* sub_000000014114E080(void*, Object_14114E080*, UNIT*);   // 0x000000014114E080
void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// one object in the frame
struct Group_14113A810_1
{
    Object_14113A810 tLocal1;
    Object_14113A810_3 tLocal3;
    Object_14113A810_4 tLocal2;
};

// 0x000000014113A810
void sub_000000014113A810(Object_14113A810_6* pArg1, Object_14113A810_1* pArg2)
{
    Group_14113A810_1 tGroup1;

    tGroup1.tLocal1.n00 = 0;
    tGroup1.tLocal1.p10 = pArg2->p00;
    tGroup1.tLocal1.p08 = pArg2->p00->pD8;
    tGroup1.tLocal1.n18 = pArg2->p00->n00;
    tGroup1.tLocal1.n1C = pArg2->p00->n04;
    tGroup1.tLocal3 = *(Object_14113A810_3*)sub_000000014114E080(pArg1, (Object_14114E080*)(&tGroup1.tLocal2), (UNIT*)pArg2->p00);
    void* pLocal4 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal4, &tGroup1.tLocal1);
}
