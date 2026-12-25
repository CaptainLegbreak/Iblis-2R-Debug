// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E330;
struct Object_140728290;
struct Object_140728290_1;
struct Object_140728670;
struct Owner_140198340;
struct Object_140723590;
struct Object_140723590_1;
struct Object_140723590_2;
struct Object_140723590_3;
struct Object_140723590
{
    void* p00;                          // 0x00
};
struct Object_140723590_1
{
    void* p00;                          // 0x00
};
struct Object_140723590_2
{
    Object_140723590_2() = default; Object_140723590_2(int);
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    int n0C;                            // 0x0C
};
struct Object_140723590_3
{
    long long _unk0x00[2];
};

void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
int sub_0000000140728110(void*);   // 0x0000000140728110
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001407281A0(void*, void*, void*);   // 0x00000001407281A0
void* sub_0000000140728290(Object_140728290*, Object_140728290_1*);   // 0x0000000140728290
int sub_0000000140728520(Owner_140198340*);   // 0x0000000140728520
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0

// 0x0000000140723590
void* sub_0000000140723590(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = ((Object_140723590*)sub_00000001407281A0(pArg1, &pLocal2, pArg3))->p00;
    void* pLocal4;
    void* pLocal3 = ((Object_140723590_1*)sub_0000000140728290((Object_140728290*)pArg1, (Object_140728290_1*)(&pLocal4)))->p00;
    Object_140723590_2 tLocal5;
    sub_000000014040D670((Object_14040D670*)(&tLocal5), pLocal1, pLocal3);
    int nLocal6 = sub_0000000140728110(pArg1);
    tLocal5.n04 -= nLocal6 + sub_0000000140728520((Owner_140198340*)pArg1);
    tLocal5.n0C += sub_0000000140728110(pArg1);
    void* pLocal8;
    void* pLocal7 = sub_00000001415B0EA0((Object_14069E330*)pArg1, &pLocal8);
    void* pLocal10;
    void* pLocal9 = sub_000000014041E570((Object_14041E570_1*)(&tLocal5), (Object_14041E570*)(&pLocal10));
    void* pLocal11 = sub_00000001403576C0(pLocal9, pLocal7);
    sub_0000000140728670((Object_140728670*)(&tLocal5), pLocal11);
    *(Object_140723590_3*)pArg2 = *(Object_140723590_3*)(&tLocal5);
    return pArg2;
}
