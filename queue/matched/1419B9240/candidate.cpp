// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B86B0;
struct Object_1419B9240;
struct Object_1419B9240_1;
struct Object_1419B9240_2;
struct Object_1419B9240_3;
struct Object_1419B9240_4;
struct Object_1419B9240_5;
struct Object_1419B9240_6;
struct Object_1419B9240_7;
struct Object_1419B9240_7
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_1419B9240_6
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1419B9240_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1419B9240_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1419B9240_3* p18;                // 0x18
};
struct Object_1419B9240_3
{
    char _unk0x00[0x10];
    Object_1419B9240_4* p10;                // 0x10
    Object_1419B9240_2* p18;                // 0x18
};
struct Object_1419B9240_2
{
    char _unk0x00[0x10];
    Object_1419B9240_3* p10;                // 0x10
};
struct Object_1419B9240_1
{
    char _unk0x00[0x10];
    Object_1419B9240_5* p10;                // 0x10
    char _unk0x18[0x10];
    Object_1419B9240_2* p28;                // 0x28
};
struct Object_1419B9240
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_1419B9240* p20;                  // 0x20
};
struct Object_1419B86B0
{
    Object_1419B9240_7* p00;                // 0x00
    Object_1419B9240* p08;                  // 0x08
};

void sub_00000001419AF4C0(void*, void*);   // 0x00000001419AF4C0
void* sub_00000001419B41A0(void*, int, int);   // 0x00000001419B41A0
void* sub_00000001419B4270(void*, int, int, void*);   // 0x00000001419B4270
void* sub_00000001419B42E0(void*);   // 0x00000001419B42E0
void* sub_00000001419B4340(void**);   // 0x00000001419B4340
void* sub_00000001419B4390(void*, void*);   // 0x00000001419B4390
void* sub_00000001419B4400(void*, unsigned char, int, int, void*, int);   // 0x00000001419B4400
void sub_00000001419B86B0(Object_1419B86B0*, unsigned char);   // 0x00000001419B86B0
bool sub_00000001419BCCB0(void*);   // 0x00000001419BCCB0
void sub_00000001419BF770(void*, void*);   // 0x00000001419BF770
void* sub_00000001419C0250(void*, void*);   // 0x00000001419C0250
int sub_00000001419C1E90(void*);   // 0x00000001419C1E90
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B9240
void sub_00000001419B9240(Object_1419B86B0* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->p08->n08 == 6 && sub_00000001419C1E90(&pArg1->p08->p20) != 1)
    {
        Object_1419B9240* pLocal1 = pArg1->p08;
        sub_00000001419B86B0(pArg1, sub_00000001419BCCB0(&pLocal1->p20));
    }
    Object_1419B9240* pLocal2 = pArg1->p08;
    if (pLocal2->n08 == 9 || pLocal2->n08 == 14)
        pLocal2 = pLocal2->p20;
    if (nArg2 == 0 && nArg3 == 1)
    {
        void* pLocal3 = operator new(32);
        void* pLocal4 = pLocal3 ? sub_00000001419B4340((void**)pLocal3) : nullptr;
        void* pLocal5 = operator new(48);
        Object_1419B9240_1* pLocal6 = pLocal5 ? (Object_1419B9240_1*)sub_00000001419B4390(pLocal5, pLocal4) : nullptr;
        void* pLocal7 = operator new(48);
        Object_1419B9240_2* pLocal8 = pLocal7 ? (Object_1419B9240_2*)sub_00000001419B4390(pLocal7, pLocal4) : nullptr;
        void* pLocal9 = operator new(32);
        Object_1419B9240_3* pLocal10 = pLocal9 ? (Object_1419B9240_3*)sub_00000001419B41A0(pLocal9, 8, 0) : nullptr;
        void* pLocal11 = operator new(40);
        Object_1419B9240_4* pLocal12 = pLocal11 ? (Object_1419B9240_4*)sub_00000001419B4270(pLocal11, 9, 0, pLocal10) : nullptr;
        pLocal8->p10 = pLocal10;
        pLocal10->p18 = pLocal8;
        pLocal10->p10 = pLocal12;
        pLocal12->p18 = pLocal10;
        pLocal12->p10 = pLocal4;
        pLocal6->p28 = pLocal8;
        sub_00000001419C0250(pArg1, pLocal4);
        sub_00000001419BF770(pLocal2, pLocal6);
        if (!nArg4)
        {
            sub_00000001419AF4C0(&pLocal6->p10->n18, &pLocal8->p10->p18);
            sub_00000001419AF4C0(&pLocal6->p10, &pLocal8->p10);
        }
        return;
    }
    void* pLocal13 = operator new(40);
    Object_1419B9240_6* pLocal14 = pLocal13 ? (Object_1419B9240_6*)sub_00000001419B42E0(pLocal13) : nullptr;
    void* pLocal15 = operator new(56);
    void* pLocal16;
    if (pLocal15)
    {
        int nLocal17 = pArg1->p00->n24;
        ++pArg1->p00->n24;
        pLocal16 = sub_00000001419B4400(pLocal15, nArg4, nArg2, nArg3, pLocal14, nLocal17);
    }
    else
        pLocal16 = nullptr;
    void* pLocal18 = pLocal16;
    pLocal14->p20 = pLocal18;
    sub_00000001419C0250(pArg1, pLocal14);
    sub_00000001419BF770(pLocal2, pLocal18);
}
