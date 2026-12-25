// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_1415A2C20;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_14168BA90;
struct Object_14168BE70;
struct Object_1416880B0;
struct Object_1416880B0_1;
struct Object_1416880B0_2;
struct Object_1416880B0_3;
struct Object_1416880B0_4;
struct Object_1416880B0_5;
struct Object_1416880B0
{
    void* p00;                          // 0x00
};
struct Object_1416880B0_1
{
    char _unk0x00[0xE0];
    int nE0;                            // 0xE0
    char _unk0xE4[0x1BC];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x2F];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_1416880B0_2
{
    void* p00;                          // 0x00
};
struct Object_1416880B0_3
{
    void* p00;                          // 0x00
};
struct Object_1416880B0_4
{
    Object_1416880B0_4() = default; Object_1416880B0_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416880B0_5
{
    void* _unk0x00[2];
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
void* sub_000000014041E630(Object_14041E630_1*, Object_14041E630*);   // 0x000000014041E630
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_000000014168B0A0(void*, void*);   // 0x000000014168B0A0
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
bool sub_000000014168B3D0(void*);   // 0x000000014168B3D0
void* sub_000000014168BA90(Object_14168BA90*, void*, int);   // 0x000000014168BA90
void sub_000000014168BE70(Object_14168BE70*, int, void*);   // 0x000000014168BE70
void* sub_000000014168C0F0(void*);   // 0x000000014168C0F0
void* sub_000000014168C240(void*);   // 0x000000014168C240

// 0x00000001416880B0
void sub_00000001416880B0(Object_1416880B0_1* pArg1)
{
    int nLocal1 = sub_00000001415A2C20((Object_1415A2C20*)((Object_1416880B0*)sub_000000014168C240(&pArg1->n2D0))->p00);
    int nLocal2 = sub_00000001415A2C20((Object_1415A2C20*)((Object_1416880B0_2*)sub_000000014168C0F0(&pArg1->n2D0))->p00);
    int nLocal3 = 0;
    int nLocal4 = nLocal2 - nLocal1;
    do
    {
        void* pLocal5 = &pArg1->n2D0;
        void* pLocal6 = sub_000000014168B2C0(pLocal5, (void*)(long long)(nLocal3 + 1));
        void* pLocal7 = &pArg1->n2D0;
        void* pLocal8 = sub_000000014168B2C0(pLocal7, (void*)(long long)nLocal3);
        sub_000000014168B0A0(pLocal8, pLocal6);
        ++nLocal3;
        --nLocal4;
    } while (nLocal4 > 0);
    void* pLocal9 = ((Object_1416880B0_2*)sub_000000014168C0F0(&pArg1->n2D0))->p00;
    sub_000000014168BE70((Object_14168BE70*)pLocal9, nLocal2 + 1, pArg1);
    void* pLocal10 = &pArg1->n2D0;
    void* pLocal11 = ((Object_1416880B0_3*)sub_000000014168B2C0(pLocal10, (void*)(long long)(nLocal3 - 1)))->p00;
    Object_1416880B0_4 tLocal12;
    GetRect((Object_1415B0990*)pLocal11, (Object_1415B0990_2*)(&tLocal12));
    if (pArg1->nE0 == 2)
    {
        tLocal12.n04 += tLocal12.n0C;
    }
    else
    {
        tLocal12.n00 += tLocal12.n08;
    }
    void* pLocal13 = &pArg1->n2D0;
    void* pLocal14 = ((Object_1416880B0_3*)sub_000000014168B2C0(pLocal13, (void*)(long long)nLocal3))->p00;
    void* pLocal16;
    void* pLocal15 = sub_000000014041E570((Object_14041E570_1*)(&tLocal12), (Object_14041E570*)(&pLocal16));
    ((Object_1415B0AE0*)pLocal14)->sub_00000001415B0AE0((void**)pLocal15);
    if (sub_000000014168B3D0(&pArg1->n2A0))
    {
        void* pLocal17 = &pArg1->n2A0;
        Object_1416880B0_5 tLocal18;
        sub_000000014168BA90((Object_14168BA90*)pLocal17, &tLocal18, nLocal2 + 1);
        void* pLocal19 = &pArg1->n2D0;
        void* pLocal20 = ((Object_1416880B0_3*)sub_000000014168B2C0(pLocal19, (void*)(long long)nLocal3))->p00;
        void* pLocal22;
        void* pLocal21 = sub_000000014041E630((Object_14041E630_1*)(&tLocal18), (Object_14041E630*)(&pLocal22));
        sub_00000001415B0B50(pLocal20, pLocal21);
    }
}
