// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140886B70;
struct Object_1451E1640;
struct Object_1451E1640_1;
struct Object_1451E1640_2;
struct Object_1451E1640_3;
struct Object_1451E1640_4;
struct Object_1451E1640_5;
struct Object_1451E1640
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1451E1640_1
{
    void* _unk0x00[5];
};
struct Object_1451E1640_2
{
    long long _unk0x00[5];
};
struct Object_1451E1640_3
{
    void* _unk0x00[5];
};
struct Object_1451E1640_4
{
    void* _unk0x00[5];
};
struct Object_1451E1640_5
{
    void* _unk0x00[5];
};
struct Interface_1451E1640
{
    virtual void vf0();
    virtual void* vf1(void*);
    virtual void vf2();
    virtual void vf3();
};
struct Interface_1451E1640_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
int FreeBuffer(Buffer&);   // 0x0000000140335510
// iblis: differs the result is used here
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void sub_0000000140886B70(Object_140886B70*);   // 0x0000000140886B70
void* sub_000000014088A710(void*);   // 0x000000014088A710
void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_00000001408F06E0(void*, void*);   // 0x00000001408F06E0
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_00000001451E2590(void*);   // 0x00000001451E2590
void* sub_00000001451E2D50(void*);   // 0x00000001451E2D50
void* sub_00000001451E2E20(void*);   // 0x00000001451E2E20
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0
void* sub_00000001458781E0(void*, void*, void*, void*);   // 0x00000001458781E0
bool sub_000000014587BE90(void*, void*, void*, void*, void*);   // 0x000000014587BE90

// 0x00000001451E1640
int sub_00000001451E1640(Object_1451E1640* pArg1, void* pArg2)
{
    Object_1451E1640_1 tLocal3;
    void* pLocal2 = ((Interface_1451E1640*)pArg1->p00)->vf1(&tLocal3);
    void* pLocal4 = sub_00000001451E2E20(pArg2);
    unsigned char nLocal5 = (unsigned char)sub_000000014066A300(pLocal4, pLocal2);
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (nLocal5)
    {
        int nLocal6 = 0;
        int nLocal7;
        return sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal7, &nLocal6));
    }
    if (!((Interface_1451E1640_1*)pArg2)->vf4())
    {
        int nLocal8 = 0;
        int nLocal9;
        return sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal9, &nLocal8));
    }
    void* pLocal10 = pArg1->p08;
    void* pLocal11 = sub_000000014033EFC0(sub_00000001451E2D50(pArg2));
    void* pLocal12 = sub_000000014033DC20(sub_00000001451E2D50(pArg2));
    void* pLocal13 = sub_000000014033EFC0(sub_00000001451E2590(pArg2));
    void* pLocal14 = sub_000000014033DC20(sub_00000001451E2590(pArg2));
    if (!sub_000000014587BE90(pLocal10, pLocal14, pLocal13, pLocal12, pLocal11))
    {
        int nLocal15 = 0;
        int nLocal16;
        return sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal16, &nLocal15));
    }
    void* pLocal17 = pArg1->p18;
    void* pLocal18 = sub_00000001451E2590(pArg2);
    Object_1451E1640_2 tLocal20;
    void* pLocal19 = sub_000000014144B080(&tLocal20, pArg1->p10, (void*)"\n");
    void* pLocal21 = sub_0000000140583050(sub_00000001408F06E0(pLocal19, pLocal18), (void*)"\n");
    Object_1451E1640_3 tLocal22;
    sub_0000000140335390(&tLocal22, sub_0000000140583050(sub_00000001408F06E0(pLocal21, pLocal17), (void*)"\n"));
    FreeBuffer(*(Buffer*)(&tLocal20));
    Object_1451E1640_4 tLocal23;
    String_00000001407529B0(&tLocal23, sub_000000014033DC20(pArg1->p20));
    void* pLocal24 = sub_000000014033EFC0(&tLocal22);
    void* pLocal25 = sub_000000014033DC20(&tLocal22);
    Object_1451E1640_5 tLocal26;
    sub_00000001458781E0(&tLocal26, pLocal25, pLocal24, &tLocal23);
    sub_0000000140886B70((Object_140886B70*)(&tLocal23));
    ((Interface_1451E1640*)pArg1->p00)->vf3();
    void* pLocal27 = pArg1->p00;
    int nLocal28 = (int)(long long)sub_000000014088C800(&tLocal26);
    void* pLocal29 = sub_000000014088A710(&tLocal26);
    int nLocal1 = sub_00000001456913A0(pLocal27, pLocal29, nLocal28);
    sub_0000000140886B70((Object_140886B70*)(&tLocal26));
    FreeBuffer(*(Buffer*)(&tLocal22));
    return nLocal1;
    sub_0000000140886B70((Object_140886B70*)(&tLocal26));
    return FreeBuffer(*(Buffer*)(&tLocal22));
}
