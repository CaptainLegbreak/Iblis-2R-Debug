// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449D48F0;
struct Object_1449D48F0_1;
struct Object_1449E2D70;
struct Object_1449EC740;
struct Object_1449D7D00;
struct Object_1449D7D00_1;
struct Object_1449D7D00_2;
struct Object_1449D7D00_3;
struct Object_1449D7D00_4;
struct Object_1449D7D00_5;
struct Object_1449D7D00_6;
struct Object_1449D7D00_7;
struct Object_1449D7D00
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    Object_1449D7D00_4* p30;            // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
};
struct Object_1449D7D00_1
{
    long long _unk0x00[2];
};
struct Object_1449D7D00_2
{
    void* a;
};
struct alignas(8) Object_1449D7D00_3
{
    long long a[5];
    long long p28;
    long long n30[5];
};
struct Object_1449D7D00_4
{
    char _unk0x00[0x2C8];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x7];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0xBF];
    unsigned char n390;                 // 0x390
};
struct Object_1449D7D00_5
{
    Object_1449D7D00_5() = default;
    Object_1449D7D00_5(int, int, int);
    void* _unk0x00[2];
};
struct Object_1449D7D00_6
{
    long long _unk0x00[4];
};
struct Object_1449D7D00_7
{
    void* a[6];
};

extern char g_000000014900B9B4[];   // 0x000000014900B9B4
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* D2ClientFunction(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
void sub_000000014498E470(void*, void*);   // 0x000000014498E470
void sub_00000001449916A0(void*, void*, void*);   // 0x00000001449916A0
void* sub_0000000144998BF0(void*, void*, void*);   // 0x0000000144998BF0
void sub_000000014499C190(void*, Object_1449D7D00_5);   // 0x000000014499C190
// iblis: differs a struct is passed by value
void* sub_00000001449A3320(void*, void*, void*);   // 0x00000001449A3320
Object_1449D7D00_5 sub_00000001449C4AD0(void*, void*);   // 0x00000001449C4AD0
// iblis: differs it hands back a struct
void sub_00000001449CD900(void*, void*);   // 0x00000001449CD900
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449D46E0(void*);   // 0x00000001449D46E0
void* sub_00000001449D48F0(Object_1449D48F0*, Object_1449D48F0_1*);   // 0x00000001449D48F0
bool sub_00000001449D4960(void*, void*);   // 0x00000001449D4960
void* sub_00000001449D55F0(void*);   // 0x00000001449D55F0
void* sub_00000001449D5960(void*);   // 0x00000001449D5960
void sub_00000001449E2D70(Object_1449E2D70*, void*);   // 0x00000001449E2D70
bool sub_00000001449EC740(Object_1449EC740*);   // 0x00000001449EC740
void* sub_00000001449F3AE0(void*, void*);   // 0x00000001449F3AE0
void* sub_00000001449F4F20(void*);   // 0x00000001449F4F20
void* sub_00000001449F5540(void*, void*);   // 0x00000001449F5540
void* sub_00000001449FA500(void*);   // 0x00000001449FA500

// 0x00000001449D7D00
void sub_00000001449D7D00(Object_1449D7D00* pArg1)
{
    Object_1449D7D00_3 tLocal9;
    if (pArg1->n00)
    {
        void* pLocal1 = c_str(&pArg1->n08);
        int nLocal2 = pArg1->n00;
        LogWrite("\"bgs_client\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 231, "CFriendsHandler::OnFriendsResponse failure %u, (%s) retry in %u", nLocal2, pLocal1, 3);
        void* pLocal4;
        void* pLocal3 = sub_0000000144998BF0(&pLocal4, g_000000014900B9B4, 0);
        void* pLocal6;
        void* pLocal5 = sub_00000001408A7800(&pLocal6);
        Object_1449D7D00_1 tLocal7;
        Object_1449D7D00_2 tLocal8;
        sub_00000001449CD900(&tLocal7, sub_00000001449A3320(&tLocal8, pLocal5, pLocal3));
        D2ClientFunction(&tLocal9, &pArg1->n38);
        tLocal9.p28 = (long long)sub_00000001449F4F20(&pArg1->n60);
        sub_00000001449D48F0((Object_1449D48F0*)(&pArg1->p30->n2D0), (Object_1449D48F0_1*)(&tLocal7));
        sub_00000001449D46E0(&tLocal7);
        return;
    }
    void* pLocal11 = &pArg1->p30->n390;
    sub_000000014499C190(&tLocal9.n30, sub_00000001449C4AD0(pArg1->p30, &pArg1->n60));
    sub_00000001449E2D70((Object_1449E2D70*)pLocal11, &tLocal9.n30);
    sub_00000001449D3C40(&tLocal9.n30);
    void* pLocal13 = sub_00000001449FA500(&pArg1->n60);
    void* pLocal14;
    sub_00000001449F3AE0(pLocal13, &pLocal14);
    void* pLocal15;
    sub_00000001449F5540(pLocal13, &pLocal15);
    for (; sub_00000001449D4960(&pLocal14, &pLocal15); sub_00000001449D5960(&pLocal14))
    {
        void* pLocal16 = sub_00000001449D55F0(&pLocal14);
        void* pLocal17 = pArg1->p30;
        void* pLocal18 = sub_0000000143DA0280(pLocal16);
        sub_000000014498E470(pLocal17, pLocal18);
    }
    if (sub_00000001449F4F20(&pArg1->n60))
    {
        void* pLocal19 = pArg1->p30;
        void* pLocal20 = sub_00000001449F4F20(&pArg1->n60);
        Object_1449D7D00_7 tLocal22;
        void* pLocal21 = &tLocal22;
        void* pLocal23 = D2ClientFunction(pLocal21, &pArg1->n38);
        sub_00000001449916A0(pLocal19, pLocal23, pLocal20);
        return;
    }
    if (!pArg1->p30->n2C8)
    {
        pArg1->p30->n2C8 = 1;
        if (!sub_00000001449EC740((Object_1449EC740*)(&pArg1->p30->n2C8)))
        {
            void* pLocal24 = &pArg1->n38;
            sub_0000000140C8D7C0(pLocal24, pArg1->n00);
        }
    }
}
