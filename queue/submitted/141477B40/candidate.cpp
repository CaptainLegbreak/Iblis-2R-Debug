// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_141477720;
struct Object_1413AE240;
struct Object_1413DF4F0;
struct Object_142FD91F0;
struct Object_141477B40;
struct Object_141477B40_1;
struct Object_141477B40_2;
struct Object_141477B40_3;
struct Object_141477B40
{
    void* _unk0x00[2];
};
struct Object_141477B40_1
{
    Object_141477B40_2* p00;            // 0x00
    int n08;                            // 0x08
    float f0C;                          // 0x0C
};
struct Object_141477B40_2
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x3];
    int n64;                            // 0x64
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
};
struct Object_141477B40_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
};

struct Array_141477720
{
    Element_141477720& operator[](unsigned long long);   // 0x0000000141477720
    void* _unk0x00[1];
};
extern char g_000000014AAD60E0[];   // 0x000000014AAD60E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
void* sub_0000000141473A50(void*, int);   // 0x0000000141473A50
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B831B0(Object_1413AE240*, void*, void*);   // 0x0000000142B831B0
bool sub_0000000142FD91F0(Object_142FD91F0*, void*, float);   // 0x0000000142FD91F0

// 0x0000000141477B40
void sub_0000000141477B40(Object_141477B40_1* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142B78350();
    Object_141477B40 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_0000000141104E90(pLocal2, 0);
    void* pLocal5 = &pArg1->p00->n70;
    void* pLocal6 = sub_000000014033DC20(&((Array_141477720*)pLocal5)->operator[]((long long)pArg1->n08));
    void* pLocal7 = sub_0000000142B831B0((Object_1413AE240*)pLocal1, pLocal6, pLocal4);
    if (!pLocal7)
    {
        return;
    }
    int nLocal8 = sub_00000001413DF4F0((Object_1413DF4F0*)pArg3);
    Object_141477B40_3* pLocal9 = (Object_141477B40_3*)sub_0000000141473A50(pArg3, nLocal8);
    sub_0000000141235490(pArg3, nLocal8);
    pArg1->p00->n64 = nLocal8;
    pLocal9->p00 = pLocal7;
    pLocal9->n20 = 1;
    sub_0000000142FD91F0((Object_142FD91F0*)pLocal7, g_000000014AAD60E0, pArg1->f0C);
    pArg1->p00->n60 = 0;
}
