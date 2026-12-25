// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143636E80_1;
struct Object_143653750;
struct Object_143654870;
struct Object_143654CB0;
struct Object_143654D10;
struct Object_1436557F0;
struct Object_1436555C0;
struct Object_1436555C0_1;
struct Object_1436555C0;
struct Object_1436555C0_3;
struct Object_1436555C0_4;
struct Object_1436555C0_5;
struct Object_1436555C0_6;
struct Object_1436555C0;
struct Object_1436555C0_8;
struct Object_1436555C0_9;
struct Object_1436555C0_10;
struct Object_1436555C0_11;
struct Object_1436555C0_12;
struct Object_1436555C0
{
    void* _unk0x00[2];
};
struct Object_1436555C0_1
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_1436555C0_3
{
    void* _unk0x00[2];
};
struct Object_1436555C0_4
{
    int n00;                            // 0x00
};
struct Object_1436555C0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1436555C0_6
{
    int _unk0x00[3];
};
struct Object_1436555C0_8
{
    void* _unk0x00[2];
};
struct Object_1436555C0_9
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1436555C0_10
{
    int n00;                            // 0x00
};
struct Object_1436555C0_11
{
    int n00;                            // 0x00
};
struct Object_1436555C0_12
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

struct Object_143655BD0
{
    void* sub_0000000143655BD0(unsigned int, void*, int);   // 0x0000000143655BD0
    void* _unk0x00[1];
};
void sub_0000000143633440(void*);   // 0x0000000143633440
int sub_0000000143635950(void*);   // 0x0000000143635950
void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0
void* sub_0000000143653750(Object_143653750*, void*);   // 0x0000000143653750
void sub_0000000143653A00(Object_143636E80_1*, int);   // 0x0000000143653A00
void* sub_0000000143654870(Object_143654870*);   // 0x0000000143654870
void* sub_0000000143654CB0(Object_143654CB0*);   // 0x0000000143654CB0
void sub_0000000143654D10(Object_143654D10*, void*);   // 0x0000000143654D10
void* sub_00000001436557F0(void*, Object_1436555C0, void*);   // 0x00000001436557F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143655B60(void*);   // 0x0000000143655B60
void* sub_0000000143655B80(void*);   // 0x0000000143655B80

// 0x00000001436555C0
void sub_00000001436555C0(Object_1436555C0_9* pArg1, void* pArg2, Object_1436555C0_12* pArg3)
{
    void* pLocal1 = sub_0000000143636CD0(pArg2);
    void* pLocal2 = sub_0000000143636CD0(pArg2);
    Object_1436555C0_1 tLocal3;
    *(Object_1436555C0*)(&tLocal3.n20) = *(Object_1436555C0*)pArg2;
    Object_1436555C0_3 tLocal5;
    sub_00000001436557F0(&tLocal5, *(Object_1436555C0*)(&tLocal3.n20), pLocal2);
    Object_1436555C0_4* pLocal6 = (Object_1436555C0_4*)sub_0000000143654870((Object_143654870*)(&tLocal5));
    int nLocal7 = pLocal6->n00 + ((Object_1436555C0_5*)sub_0000000143654870((Object_143654870*)(&tLocal5)))->n04;
    pLocal1 = &((Object_1436555C0_6*)pLocal1)[(unsigned int)sub_0000000143635950(&tLocal5)];
    while (pLocal1 != sub_0000000143636DB0(pArg2))
    {
        sub_0000000143654CB0((Object_143654CB0*)pArg3);
        Object_1436555C0_8 tLocal9;
        sub_00000001436557F0(&tLocal9, *(Object_1436555C0*)pArg2, pLocal1);
        sub_0000000143653750((Object_143653750*)(&tLocal3), pArg1->p08);
        ((Object_143655BD0*)(&tLocal3))->sub_0000000143655BD0(0, sub_0000000143655B60(&tLocal9), sub_0000000143635950(&tLocal9));
        sub_0000000143653A00((Object_143636E80_1*)(&tLocal3), nLocal7);
        sub_0000000143654D10((Object_143654D10*)pArg3, &tLocal3);
        nLocal7 += (((Object_1436555C0_10*)sub_0000000143654870((Object_143654870*)(&tLocal9)))->n00 + ((Object_1436555C0_5*)sub_0000000143654870((Object_143654870*)(&tLocal9)))->n04) - ((Object_1436555C0_11*)sub_0000000143655B80(&tLocal9))->n00;
        pLocal1 = &((Object_1436555C0_6*)pLocal1)[(unsigned int)sub_0000000143635950(&tLocal9)];
        sub_0000000143633440(&tLocal3);
    }
    pArg3->n48 = nLocal7;
}
