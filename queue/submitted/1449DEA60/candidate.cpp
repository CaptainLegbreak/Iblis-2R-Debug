// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449D48F0;
struct Object_1449D48F0_1;
struct Object_1449E2D70;
struct Object_1449EC740;
struct Object_1449DEA60;
struct Object_1449DEA60_1;
struct Object_1449DEA60_2;
struct Object_1449DEA60_3;
struct Object_1449DEA60_4;
struct Object_1449DEA60_5;
struct Object_1449DEA60_4;
struct Object_1449DEA60_7;
struct Object_1449DEA60
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    Object_1449DEA60_3* p30;            // 0x30
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
};
struct Object_1449DEA60_1
{
    void* a;
};
struct alignas(8) Object_1449DEA60_2
{
    char _unk0x00[0x28];
    long long p28;                       // 0x28
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
};
struct Object_1449DEA60_3
{
    char _unk0x00[0x2C8];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x1];
    unsigned char n2CA;                 // 0x2CA
    char _unk0x2CB[0x85];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x3F];
    unsigned char n390;                 // 0x390
};
struct Object_1449DEA60_4
{
    void* _unk0x00[2];
};
struct Object_1449DEA60_5
{
    long long _unk0x00[2];
};
struct Object_1449DEA60_7
{
    void* a08[6];
};

extern char g_000000014900B9B4[];   // 0x000000014900B9B4
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* D2ClientFunction(void*, void*);   // 0x0000000140C8B2D0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_00000001449918C0(void*, void*, void*);   // 0x00000001449918C0
void* sub_0000000144998BF0(void*, void*, void*);   // 0x0000000144998BF0
void* sub_00000001449A3320(void*, void*, void*);   // 0x00000001449A3320
void* sub_00000001449C4A90(void*, void*, void*);   // 0x00000001449C4A90
void sub_00000001449CD900(void*, void*);   // 0x00000001449CD900
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449D46E0(void*);   // 0x00000001449D46E0
void* sub_00000001449D48F0(Object_1449D48F0*, Object_1449D48F0_1*);   // 0x00000001449D48F0
void sub_00000001449E2D70(Object_1449E2D70*, void*);   // 0x00000001449E2D70
bool sub_00000001449EC740(Object_1449EC740*);   // 0x00000001449EC740
void* sub_00000001449F4F40(void*);   // 0x00000001449F4F40

struct Frame_1449DEA60_1
{
    void* pLocal3;
    void* pLocal5;
    void* pLocal10;
    void* pLocal15;
    void* pLocal14;
    void* pLocal17;
    void* pLocal13;
    void* pLocal18;
    void* pLocal4;
    void* pLocal6;
    Object_1449DEA60_1 tLocal8;
};
void sub_000000014499C070(void*, Object_1449DEA60_4);   // 0x000000014499C070

// 0x00000001449DEA60
void sub_00000001449DEA60(Object_1449DEA60* pArg1)
{
    Frame_1449DEA60_1 tFrame1;
    Object_1449DEA60_2 tLocal9;
    if (pArg1->n00)
    {
        void* pLocal1 = c_str(&pArg1->n08);
        int nLocal2 = pArg1->n00;
        LogWrite("\"bgs_client\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CFriendsHandler.cpp", 312, "CFriendsHandler::OnReceivedInvitationsResponse failure %u, (%s) retry in %u", nLocal2, pLocal1, 3);
        tFrame1.pLocal3 = sub_0000000144998BF0(&tFrame1.pLocal4, g_000000014900B9B4, 0);
        tFrame1.pLocal5 = sub_00000001408A7800(&tFrame1.pLocal6);
        struct { long long a[2]; } aLocal7;
        sub_00000001449CD900(&aLocal7, sub_00000001449A3320(&tFrame1.tLocal8, tFrame1.pLocal5, tFrame1.pLocal3));
        D2ClientFunction(&tLocal9, &pArg1->n38);
        tLocal9.p28 = (long long)sub_00000001449F4F40(&pArg1->n60);
        sub_00000001449D48F0((Object_1449D48F0*)(&pArg1->p30->n350), (Object_1449D48F0_1*)&aLocal7);
        sub_00000001449D46E0(&aLocal7);
        return;
    }
    tFrame1.pLocal10 = &pArg1->p30->n390;
    struct { void* a[2]; } tLocal11;
    sub_000000014499C070(&tLocal9.n30, *(Object_1449DEA60_4*)sub_00000001449C4A90(&tLocal11, pArg1->p30, &pArg1->n60));
    sub_00000001449E2D70((Object_1449E2D70*)tFrame1.pLocal10, &tLocal9.n30);
    sub_00000001449D3C40(&tLocal9.n30);
    if (sub_00000001449F4F40(&pArg1->n60))
    {
        tFrame1.pLocal13 = pArg1->p30;
        tFrame1.pLocal14 = sub_00000001449F4F40(&pArg1->n60);
        Object_1449DEA60_7 tLocal16;
        tFrame1.pLocal15 = &tLocal16.a08;
        tFrame1.pLocal17 = D2ClientFunction(tFrame1.pLocal15, &pArg1->n38);
        sub_00000001449918C0(tFrame1.pLocal13, tFrame1.pLocal17, tFrame1.pLocal14);
        return;
    }
    if (!pArg1->p30->n2CA)
    {
        pArg1->p30->n2CA = 1;
        if (!sub_00000001449EC740((Object_1449EC740*)(&pArg1->p30->n2C8)))
        {
            tFrame1.pLocal18 = &pArg1->n38;
            sub_0000000140C8D7C0(tFrame1.pLocal18, pArg1->n00);
        }
    }
}
