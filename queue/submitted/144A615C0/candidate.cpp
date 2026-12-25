// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A22DE0;
struct Object_144A61A80;
struct Object_144A61A80_1;
struct Object_144A615C0;
struct Object_144A615C0_1;
struct Object_144A615C0_2;
struct Object_144A615C0_3;
struct Object_144A615C0_4;
struct Object_144A615C0_5;
struct Object_144A615C0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x3C];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    int n70;                            // 0x70
    char _unk0x74[0xC];
    void* p80;                          // 0x80
    char _unk0x88[0xA0];
    void* p128;                         // 0x128
};
struct Object_144A615C0_1
{
    void* p00;                          // 0x00
};
struct Object_144A615C0_2
{
    long long _unk0x00[1];
};
struct Object_144A615C0_3
{
    long long _unk0x00[6];
};
struct Object_144A615C0_4
{
    void* _unk0x00[3];
};
struct Object_144A615C0_5
{
    long long _unk0x00[5];
};

extern char g_000000014905B542[];   // 0x000000014905B542
extern char g_000000014905B543[];   // 0x000000014905B543
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001408A5820(void*, void*);   // 0x00000001408A5820
float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
void sub_00000001448B9390(void*);   // 0x00000001448B9390
void sub_0000000144A22C10(Object_144A22DE0*, int, int, void*, void*);   // 0x0000000144A22C10
void* sub_0000000144A3F680(void*, int);   // 0x0000000144A3F680
void sub_0000000144A61A80(Object_144A61A80*, int, Object_144A61A80_1*);   // 0x0000000144A61A80
void sub_0000000144A63350(void*, void*);   // 0x0000000144A63350
void sub_0000000144A634C0(void*, void*, void*);   // 0x0000000144A634C0
void* sub_0000000144A63510(void*, void*, void*);   // 0x0000000144A63510
void* sub_0000000144A65A80(void*, void*, void*, void*, void*);   // 0x0000000144A65A80
void* sub_0000000144A69460(void*);   // 0x0000000144A69460
void* sub_0000000144A694C0(void*);   // 0x0000000144A694C0
int sub_0000000144A694E0(void*);   // 0x0000000144A694E0
bool sub_0000000144A696A0(void*);   // 0x0000000144A696A0
bool sub_0000000144A696F0(void*);   // 0x0000000144A696F0
void* sub_0000000144A69A30(void*);   // 0x0000000144A69A30

// 0x0000000144A615C0
void sub_0000000144A615C0(Object_144A615C0* pArg1, void* pArg2)
{
    Erase(&pArg1->n48, sub_0000000144A694C0(pArg2));
    pArg1->n70 = sub_0000000144A694E0(pArg2);
    if (sub_0000000144A696F0(pArg2))
    {
        void* pLocal1 = sub_0000000144A69A30(pArg2);
        void* pLocal3;
        void* pLocal2;
        sub_0000000144A634C0(&pLocal2, sub_0000000144A63510(&pLocal3, &pLocal1, 0), 0);
        void* pLocal4;
        *(Object_144A615C0_2*)&pArg1->p128 = *(Object_144A615C0_2*)&((Object_144A615C0_1*)sub_00000001408A5820(&pLocal4, &pLocal2))->p00;
    }
    if (!sub_0000000144A696A0(pArg2) || !pArg1->p80)
    {
        Object_144A615C0_3 tLocal6;
        void* pLocal5 = sub_0000000144A3F680(&tLocal6, 4);
        int nLocal7 = pArg1->n08;
        sub_0000000144A61A80((Object_144A61A80*)pArg1, nLocal7, (Object_144A61A80_1*)pLocal5);
        sub_0000000143E2D160(&tLocal6);
        return;
    }
    int nLocal8 = 10;
    void* pLocal9 = pArg1->p80;
    Object_144A615C0_4 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = pArg1;
    void* pLocal13 = (void*)sub_0000000144A61A80;
    Object_144A615C0_5 tLocal14;
    sub_0000000144A63350(&tLocal14, sub_0000000144A65A80(pLocal10, &pLocal13, &pLocal12, g_000000014905B542, g_000000014905B543));
    void* pLocal15 = sub_0000000144A69460(pArg2);
    int nLocal16 = pArg1->n08;
    sub_0000000144A22C10((Object_144A22DE0*)pLocal9, nLocal16, 10, pLocal15, &tLocal14);
    sub_00000001448B9390(&tLocal14);
}
