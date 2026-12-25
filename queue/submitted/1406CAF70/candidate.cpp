// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406CAF70;
struct Object_1406CAF70_1;
struct Object_1406CAF70_2;
struct Object_1406CAF70_3;
struct Object_1406CAF70_4;
struct Object_1406CAF70_5;
struct Object_1406CAF70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    int n20;                            // 0x20
    int n24;                            // 0x24
    float f28;                          // 0x28
    int _unk0x2C;
};
struct Object_1406CAF70_1
{
    Object_1406CAF70_2* p00;            // 0x00
};
struct Object_1406CAF70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406CAF70_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1406CAF70_4
{
    void* p00;                          // 0x00
};
struct Object_1406CAF70_5
{
    long long _unk0x00[1];
};

extern char g_0000000149E8B218[];   // 0x0000000149E8B218
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_00000001406CDB10(void*);   // 0x00000001406CDB10
void sub_00000001406DADA0(void*, void*, void*, void*);   // 0x00000001406DADA0
void* sub_00000001406DC4C0(void*);   // 0x00000001406DC4C0
void* sub_00000001406DC7D0(void*);   // 0x00000001406DC7D0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// one object in the frame
struct Group_1406CAF70_1
{
    Object_1406CAF70 tLocal1;
    void* pLocal2;
};

// 0x00000001406CAF70
void sub_00000001406CAF70(void* pArg1, float fArg2, int nArg3, int nArg4)
{
    Group_1406CAF70_1 tGroup1;

    tGroup1.tLocal1.n20 = 0;
    tGroup1.tLocal1.n24 = 0;
    tGroup1.tLocal1.f28 = 0.0f;
    sub_00000001404EDCB0(&tGroup1.pLocal2);
    sub_00000001406DADA0(g_0000000149E8B218, &tGroup1.tLocal1.n10, pArg1, &tGroup1.tLocal1.n20);
    void* pLocal3 = &tGroup1.tLocal1.n10;
    Object_1406CAF70_1* pLocal4 = (Object_1406CAF70_1*)sub_00000001406DC7D0(sub_00000001406CDB10(pLocal3));
    tGroup1.tLocal1.p00 = sub_00000001406DC4C0(sub_00000001406CDB10(pLocal3));
    Object_1406CAF70_3* pLocal5 = (Object_1406CAF70_3*)(&pLocal4->p00->n10);
    pLocal5->f08 = fArg2;
    pLocal5->n00 = nArg3;
    pLocal5->n04 = nArg4;
    *(Object_1406CAF70_5*)&pLocal5->p10 = *(Object_1406CAF70_5*)&((Object_1406CAF70_4*)sub_00000001419EA9C0(&tGroup1.tLocal1.n08))->p00;
}
