// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0C80;
struct Object_1415DC760;
struct Object_1415DC430;
struct Object_1415DC430_1;
struct Object_1415DC430_2;
struct Object_1415DC430_3;
struct Object_1415DC430_4;
struct Object_1415DC430_5;
struct Object_1415DC430
{
    char _unk0x00[0x679];
    unsigned char n679;                 // 0x679
    char _unk0x67A[0x6];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x197];
    unsigned char n818;                 // 0x818
    char _unk0x819[0x2AF];
    int nAC8;                           // 0xAC8
    int nACC;                           // 0xACC
    char _unk0xAD0[0xA0];
    unsigned char nB70;                 // 0xB70
    char _unk0xB71[0x7];
    unsigned char nB78;                 // 0xB78
};
struct Object_1415DC430_1
{
    void* _unk0x00[2];
};
struct Object_1415DC430_2
{
    void* _unk0x00[2];
};
struct Object_1415DC430_3
{
    Object_1415DC430_3() = default; Object_1415DC430_3(int);
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1415DC430_4
{
    int n00;                            // 0x00
};
struct Object_1415DC430_5
{
    void* _unk0x00[2];
};

struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void sub_00000001415DC760(Object_1415DC760*);   // 0x00000001415DC760
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x00000001415DC430
void sub_00000001415DC430(Object_1415DC430* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        if (!pArg1->nB70)
        {
            sub_00000001415B0C80((Object_1415B0C80*)pArg1, sub_0000000140847840(&pArg1->n680));
        }
        ((Object_1415B0CE0*)pArg1)->sub_00000001415B0CE0(sub_00000001408DC000(&pArg1->n680));
    }
    Object_1415DC430_1 tLocal1;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal1));
    void* pLocal2 = &tLocal1;
    void* pLocal3 = &pArg1->n680;
    void* pLocal4;
    sub_00000001415B0B50(pLocal3, sub_000000014041E630((Object_14041E630_1*)pLocal2, (Object_14041E630*)(&pLocal4)));
    void* pLocal5 = &pArg1->n818;
    void* pLocal6;
    sub_0000000140728570(pLocal5, &pLocal6);
    void* pLocal7 = &pLocal6;
    Object_1415DC430_2 tLocal9;
    void* pLocal8 = GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal9));
    void* pLocal10;
    sub_000000014041E630((Object_14041E630_1*)pLocal8, (Object_14041E630*)(&pLocal10));
    void* pLocal11 = &pLocal10;
    Object_1415DC430_3 tLocal12;
    tLocal12.n10 = pArg1->nAC8;
    tLocal12.n14 = pArg1->nACC;
    void* pLocal13 = sub_0000000140357670((Object_140357670_1*)pLocal11, (Object_140357670_2*)pLocal7);
    *(long long*)((char*)&tLocal12 + 0) = (long long)sub_0000000140357670((Object_140357670_1*)(&pLocal13), (Object_140357670_2*)(&tLocal12.n10));
    tLocal12.n08 = 0;
    *(int*)((char*)&tLocal12 + 0) = ((Object_1415DC430_4*)sub_00000001404AA3B0((int*)(&tLocal12), &tLocal12.n08))->n00;
    tLocal12.n0C = 0;
    tLocal12.n04 = ((Object_1415DC430_4*)sub_00000001404AA3B0(&tLocal12.n04, &tLocal12.n0C))->n00;
    void* pLocal14 = &pArg1->n818;
    sub_00000001415B0B50(pLocal14, &tLocal12);
    if (pArg1->n679 && sub_00000001415E72B0(pArg1))
    {
        sub_00000001415DC760((Object_1415DC760*)pArg1);
    }
    *(Object_1415DC430_5*)(&pArg1->nB78) = *(Object_1415DC430_5*)pLocal2;
}
