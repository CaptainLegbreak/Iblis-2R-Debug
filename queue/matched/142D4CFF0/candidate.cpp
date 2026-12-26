// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F570;
struct Object_142D4D4E0;
struct Object_142D4F320;
struct Object_142D4F320_1;
struct Object_142D51330;
struct Object_142D4CFF0;
struct Object_142D4CFF0_1;
struct Object_142D4CFF0_2;
struct Object_142D4CFF0_3;
struct Object_142D4CFF0_4;
struct Object_142D4CFF0
{
    void* _unk0x00[102];
};
struct Object_142D4CFF0_1
{
    Object_142D4CFF0_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_142D4CFF0_2
{
    void* p00;                          // 0x00
};
struct Object_142D4CFF0_3
{
    long long _unk0x00[104];
};
struct Object_142D4CFF0_4
{
    void* _unk0x00[2];
};

struct Class_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
    void* _unk0x00[1];
};
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_000000014038F960();   // 0x000000014038F960
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void* sub_0000000142D4C300(void*, void*, void*);   // 0x0000000142D4C300
void* sub_0000000142D4D4E0(Object_142D4D4E0*, void*, void*, int, unsigned char);   // 0x0000000142D4D4E0
void* sub_0000000142D4F320(Object_142D4F320*, void*, void*, Object_142D4F320_1*, void*);   // 0x0000000142D4F320
void sub_0000000142D50050(void*);   // 0x0000000142D50050
int sub_0000000142D51330(Object_142D51330*, void*);   // 0x0000000142D51330
void* FindOrLoadTexture(void*, void*, void*);   // 0x0000000142D775A0
bool sub_0000000142D77BF0(void*, void*);   // 0x0000000142D77BF0
void* sub_0000000142D77DB0(void*, void*);   // 0x0000000142D77DB0

// 0x0000000142D4CFF0
void sub_0000000142D4CFF0(Object_142D4CFF0_1* pArg1, void* pArg2, void* pArg3, void* pArg4, long long nArg5, int nArg6)
{
    Object_142D4CFF0 tLocal1;
    sub_0000000142D4C300(&tLocal1, pArg3, pArg2);
    void* pLocal2 = sub_000000014038F960();
    void* pLocal3 = c_str(&tLocal1);
    unsigned char nLocal4 = (unsigned char)sub_0000000142D77BF0(pLocal2, pLocal3);
    if (nLocal4)
    {
        void* pLocal5 = sub_000000014038F960();
        void* pLocal7;
        void* pLocal6 = sub_0000000142D77DB0(pLocal5, &pLocal7);
        ((Class_1412CFB90*)((char*)pArg1->p00 + *(int*)&nArg5))->operator=(pLocal6);
        sub_00000001410668D0(&pLocal7);
        void* pLocal8 = sub_0000000141974FF0();
        Object_142D4CFF0_3 tLocal10;
        void* pLocal9 = sub_0000000142D4F320((Object_142D4F320*)(&tLocal10), pArg1->p00->p00, &tLocal1, (Object_142D4F320_1*)(&nArg5), pArg1->p08);
        void* pLocal11;
        sub_0000000142D4D4E0((Object_142D4D4E0*)pLocal8, &pLocal11, pLocal9, 0, 1);
        sub_0000000140356950(&pLocal11);
        sub_0000000142D50050(&tLocal10);
    }
    else
    {
        void* pLocal12 = sub_000000014038F960();
        void* pLocal13 = c_str(&tLocal1);
        Object_142D4CFF0_4 tLocal15;
        void* pLocal14 = FindOrLoadTexture(pLocal12, &tLocal15, pLocal13);
        ((Class_1412CFB90*)((char*)pArg1->p00 + *(int*)&nArg5))->operator=(pLocal14);
        sub_00000001410668D0(&tLocal15);
        nLocal4 = (unsigned char)sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0((char*)pArg1->p00 + *(int*)&nArg5));
    }
    if (nLocal4)
    {
        int nLocal16 = sub_0000000142D51330((Object_142D51330*)pArg4, c_str(&tLocal1));
        *(int*)(8 + (char*)pArg1->p00 + (long long)nArg6) = nLocal16;
    }
    sub_000000014033A5B0(&tLocal1);
}
