// iblis: std:c++17
#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452A9D00;
struct Object_1452A9D00_1;
struct Object_1452A9D00_2;
struct Object_1452A9D00_3;
struct Object_1452A9D00_4;
struct Object_1452A9D00_5;
struct Object_1452A9D00_6;
struct Object_1452A9D00_7;
struct Object_1452A9D00_8;
struct Object_1452A9D00_9;
struct Object_1452A9D00_10;
struct Object_1452A9D00_11;
struct alignas(8) Object_1452A9D00
{
    __m128 _unk0x00[1];
};
struct Object_1452A9D00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    Object_1452A9D00_3* p28;            // 0x28
};
struct alignas(8) Object_1452A9D00_2
{
    void* _unk0x00[5];
};
struct Object_1452A9D00_3
{
    char _unk0x00[0x8];
    Object_1452A9D00_10* p08;           // 0x08
    char _unk0x10[0xD0];
    unsigned char nE0;                  // 0xE0
};
struct Object_1452A9D00_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct alignas(8) Object_1452A9D00_5
{
    void* _unk0x00[13];
};
struct alignas(8) Object_1452A9D00_6
{
    void* _unk0x00[19];
};
struct Object_1452A9D00_7
{
    void* _unk0x00[10];
};
struct alignas(8) Object_1452A9D00_8
{
    long long _unk0x00[13];
};
struct alignas(8) Object_1452A9D00_9
{
    long long _unk0x00[19];
};
struct Object_1452A9D00_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct alignas(8) Object_1452A9D00_11
{
    void* _unk0x00[6];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
struct Left_1452A9D00_1403BD140 { void* p; };
struct Right_1452A9D00_1403BD140 { void* p; };
void* operator<<(Left_1452A9D00_1403BD140&, Right_1452A9D00_1403BD140&);   // 0x00000001403BD140
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145140F00(void*, int);   // 0x0000000145140F00
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void sub_000000014529E710(void*);   // 0x000000014529E710
void* sub_000000014529E8D0(void*, void*);   // 0x000000014529E8D0
void sub_00000001452A84A0(void*, void*);   // 0x00000001452A84A0
void* sub_00000001452A8AE0(void*, void*);   // 0x00000001452A8AE0
void* sub_00000001452A8FD0(void*);   // 0x00000001452A8FD0
void* sub_00000001452A9070(void*);   // 0x00000001452A9070
void sub_00000001452A92F0(void*);   // 0x00000001452A92F0
void sub_00000001452A93B0(void*);   // 0x00000001452A93B0
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300

struct Ck_tLocal1 { void* v[(sizeof(Object_1452A9D00)+7)/8]; };

struct Emb_1452A9D00 { virtual void vf0(); virtual void vf1(void*, void*); };

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_1452A9D00_1
{
    char pLocal2[8];
    Object_1452A9D00_2 tLocal4;
    Object_1452A9D00_11 tLocal16;
    Object_1452A9D00_7 tLocal11;
    Object_1452A9D00_5 tLocal5;
    Object_1452A9D00_6 tLocal7;
    Object_1452A9D00_8 tLocal12;
    Object_1452A9D00_9 tLocal13;
};

// 0x00000001452A9D00
void sub_00000001452A9D00(Object_1452A9D00_1* pArg1, unsigned char nArg2, Object_1452A9D00_4* pArg3)
{
    Frame_1452A9D00_1 tFrame1;
    Ck_tLocal1 tLocal1;
    sub_00000001452A84A0((Object_1452A9D00*)&tLocal1, sub_00000001452A8AE0(tFrame1.pLocal2, &pArg1->n00));
    __stosb((unsigned char*)(&tFrame1.tLocal4), 0, 40);
    void* pLocal3 = sub_000000014529DC90(&tFrame1.tLocal4);
    sub_000000014529E8D0(&pArg1->p28->nE0, pLocal3);
    sub_000000014529E710(&tFrame1.tLocal4);
    if (pArg3->n4C == 2)
    {
        sub_00000001452A92F0((Object_1452A9D00*)&tLocal1);
        return;
    }
    if (!nArg2)
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tFrame1.tLocal5), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\game_version_impl.cpp", 428);
            void* pLocal6 = sub_00000001403BD1A0(&tFrame1.tLocal7, (void*)"Failed to download game_version.pb: ");
            int nLocal8 = pArg3->n4C;
            void* pLocal9 = sub_00000001403BD1A0(sub_0000000145140F00(pLocal6, nLocal8), (void*)" [");
            int nLocal10 = pArg3->n48;
            sub_00000001403BD1A0((*(Left_1452A9D00_1403BD140*)(sub_00000001403BD1A0(sub_0000000144A359F0(pLocal9, nLocal10), (void*)": ")) << *(Right_1452A9D00_1403BD140*)(&pArg3->n00)), (void*)"]");
            sub_0000000145127F90((Object_145127F90*)(&tFrame1.tLocal5));
        }
        sub_00000001452A92F0((Object_1452A9D00*)&tLocal1);
        return;
    }
    if (sub_00000001403975D0(&pArg3->n00))
    {
        sub_00000001452A92F0((Object_1452A9D00*)&tLocal1);
        return;
    }
    sub_00000001452A9070(&tFrame1.tLocal11);
    if (!sub_0000000145691300(&tFrame1.tLocal11, &pArg3->n00))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tFrame1.tLocal12), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\game_version_impl.cpp", 440);
            (*(Left_1452A9D00_1403BD140*)(sub_00000001403BD1A0(&tFrame1.tLocal13, (void*)"Failed to parse game_version.pb: ")) << *(Right_1452A9D00_1403BD140*)(&pArg3->n00));
            sub_0000000145127F90((Object_145127F90*)(&tFrame1.tLocal12));
        }
        sub_00000001452A93B0(&tFrame1.tLocal11);
        sub_00000001452A92F0((Object_1452A9D00*)&tLocal1);
        return;
    }
    ((Emb_1452A9D00*)&pArg1->p28->p08)->vf1(&tFrame1.tLocal11, (sub_00000001452A8FD0(&tFrame1.tLocal16), &tFrame1.tLocal16));
    sub_0000000143E010C0(&tFrame1.tLocal16);
    sub_00000001452A93B0(&tFrame1.tLocal11);
    sub_00000001452A92F0((Object_1452A9D00*)&tLocal1);
}
