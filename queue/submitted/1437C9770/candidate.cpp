// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C9380;
struct Object_1437C93D0_1;
struct Object_1437C9770;
struct Object_1437C9770_1;
struct Object_1437C9770
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_1437C9770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
};

struct Object_1437C93D0
{
    void sub_00000001437C93D0(Object_1437C93D0_1*);   // 0x00000001437C93D0
    void* _unk0x00[1];
};
int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void sub_00000001437C9380(Object_1437C9380*);   // 0x00000001437C9380
void* sub_00000001437CB1D0(void*, void*);   // 0x00000001437CB1D0
void* sub_00000001437CB210(void*, void*);   // 0x00000001437CB210
void* sub_00000001437CB250(void**, int*);   // 0x00000001437CB250

// 0x00000001437C9770
void sub_00000001437C9770(Object_1437C9770* pArg1, Object_1437C9770_1* pArg2)
{
    if (pArg1->p48 == pArg2->p48)
    {
        sub_00000001437C9380((Object_1437C9380*)pArg1);
        pArg1->p00 = sub_00000001437CB210(&pArg2->n00, 0);
        pArg1->p08 = sub_00000001437CB210(&pArg2->n08, 0);
        pArg1->p10 = sub_00000001437CB210(&pArg2->n10, 0);
        int nLocal1 = 0;
        pArg1->n18 = sub_00000001403EB1D0((int*)(&pArg2->n18), &nLocal1);
        pArg1->p20 = sub_00000001437CB210(&pArg2->n20, 0);
        pArg1->p28 = sub_00000001437CB210(&pArg2->n28, 0);
        pArg1->p30 = sub_00000001437CB210(&pArg2->n30, 0);
        pArg1->p38 = sub_00000001437CB1D0(&pArg2->n38, 0);
        int nLocal2 = 0;
        pArg1->p40 = sub_00000001437CB250((void**)(&pArg2->n40), &nLocal2);
        return;
    }
    ((Object_1437C93D0*)pArg1)->sub_00000001437C93D0((Object_1437C93D0_1*)pArg2);
}
