// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14069E520;
struct Object_1415B01F0;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0A30;
struct Object_1415B0C20;
struct Object_1415B6E30;
struct Object_1415B7850;
struct Object_1415B8980;
struct Object_1415D8460_1;
struct Object_1415DD970;
struct Object_1415DD9B0;
struct Object_1415D9E10;
struct Object_1415D9E10_1;
struct Object_1415D9E10_2;
struct Object_1415D9E10_3;
struct Object_1415D9E10_3;
struct Object_1415D9E10_5;
struct Object_1415D9E10_6;
struct Object_1415D9E10_7;
struct Object_1415D9E10_8;
struct Object_1415D9E10_9;
struct Object_1415D9E10_10;
struct Object_1415D9E10
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x5F7];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x13F];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x27];
    int n7E8;                           // 0x7E8
    int n7EC;                           // 0x7EC
    char _unk0x7F0[0x28];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x237];
    void* pA50;                         // 0xA50
    unsigned char nA58;                 // 0xA58
    char _unk0xA59[0x3];
    unsigned char nA5C;                 // 0xA5C
    char _unk0xA5D[0x33];
    unsigned char nA90;                 // 0xA90
    char _unk0xA91[0x27];
    int nAB8;                           // 0xAB8
    int nABC;                           // 0xABC
    unsigned char nAC0;                 // 0xAC0
    char _unk0xAC1[0x1F];
    unsigned char nAE0;                 // 0xAE0
    char _unk0xAE1[0x93];
    int nB74;                           // 0xB74
};
struct Object_1415D9E10_1
{
    void* _unk0x00[2];
};
struct Object_1415D9E10_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x14];
    unsigned char n44;                  // 0x44
};
struct Object_1415D9E10_3
{
    void* _unk0x00[2];
};
struct Object_1415D9E10_5
{
    void* p00;                          // 0x00
};
struct Object_1415D9E10_6
{
    long long _unk0x00[1];
};
struct Object_1415D9E10_7
{
    void* _unk0x00[3];
};
struct Object_1415D9E10_8
{
    void* _unk0x00[2];
};
struct Object_1415D9E10_9
{
    void* _unk0x00[2];
};
struct Object_1415D9E10_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Interface_1415D9E10
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1415D9E10_1
{
    virtual void vf0();
    virtual void vf1();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140367480(void*);   // 0x0000000140367480
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
int sub_000000014069E540(void*);   // 0x000000014069E540
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0A30(Object_1415B0A30*, void*);   // 0x00000001415B0A30
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DC430(void*, unsigned char);   // 0x00000001415DC430
int sub_00000001415DD970(Object_1415DD970*);   // 0x00000001415DD970
void sub_00000001415DD9B0(Object_1415DD9B0*, int);   // 0x00000001415DD9B0
void* sub_00000001415DD9D0(void*, void*, void*);   // 0x00000001415DD9D0

// 0x00000001415D9E10
void sub_00000001415D9E10(Object_1415D9E10* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->nB74 = pArg1->n7EC - pArg1->n7E8;
    void* pLocal1 = &pArg1->n680;
    sub_00000001415B7850((Object_1415B7850*)pLocal1, pArg1->n7E8);
    void* pLocal2 = &pArg1->n818;
    void* pLocal3 = &pArg1->nA90;
    Object_1415D9E10_1 tLocal4;
    ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal4);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal4);
    ((Object_1415D9E10_2*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n28 = pArg1->nA58 ? 0 : 1;
    ((Object_1415D9E10_2*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n2C = 1;
    void* pLocal5 = &pArg1->n818;
    sub_00000001415DD9B0((Object_1415DD9B0*)pLocal5, pArg1->nAB8);
    Object_1415D9E10_3 tLocal6;
    tLocal6 = *(Object_1415D9E10_3*)(&pArg1->nA5C);
    *(Object_1415D9E10_3*)(&((Object_1415D9E10_2*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n08) = tLocal6;
    ((Object_1415D9E10_2*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n44 = 1;
    if (pArg1->nABC != -1)
    {
        int nLocal7 = pArg1->nABC;
        ((Object_1415D9E10_2*)sub_000000014069E520((Object_14069E520*)(&pArg1->n818)))->n04 = nLocal7;
    }
    ((Interface_1415D9E10*)(&pArg1->n680))->vf1();
    ((Interface_1415D9E10_1*)(&pArg1->n818))->vf1();
    void* pLocal8 = &pArg1->n680;
    sub_00000001415B8980((Object_1415B8980*)pLocal8, &pArg1->n7C0);
    if (!sub_000000014069E540(&pArg1->n818) && !GetRenderingToHD() && sub_00000001415B6E30((Object_1415B6E30*)sub_0000000140367480(&pArg1->n680)))
    {
        int nLocal9 = sub_00000001415DD970((Object_1415DD970*)(&pArg1->n818)) == 9 ? 2 : 1;
        void* pLocal10 = &pArg1->n818;
        sub_00000001415B0C20((Object_1415B0C20*)pLocal10, nLocal9);
    }
    void* pLocal11 = &pArg1->n818;
    void* pLocal12;
    *(Object_1415D9E10_6*)&pArg1->pA50 = *(Object_1415D9E10_6*)&((Object_1415D9E10_5*)sub_0000000140728570(pLocal11, &pLocal12))->p00;
    void* pLocal13 = &pArg1->n818;
    void* pLocal14 = &pArg1->n818;
    Object_1415D9E10_7 tLocal15;
    Object_1415D9E10_8 tLocal16;
    sub_00000001415B0A30((Object_1415B0A30*)pLocal13, sub_00000001415DD9D0(&tLocal15, GetRect((Object_1415B0990*)pLocal14, (Object_1415B0990_2*)(&tLocal16)), &pArg1->nAC0));
    Object_1415D9E10_9 tLocal17;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal17));
    Object_1415D9E10_10* pLocal18 = (Object_1415D9E10_10*)(&tLocal17);
    sub_00000001415DC430(pArg1, pLocal18->n08 && pLocal18->n0C ? false : true);
    Erase(&pArg1->nAE0, &pArg1->n88);
}
