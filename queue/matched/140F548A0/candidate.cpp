// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F548A0;
struct Object_140F548A0_1;
struct Object_140F548A0_2;
struct Object_140F548A0_3;
struct Object_140F548A0_4;
struct Object_140F57AC0_Arg2;
struct Object_140F6BB20_1;
struct Object_1419CFBB0;
struct Object_140F57AC0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140F548A0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_140F548A0_3
{
    char _unk0x00[0x10];
};
struct Object_140F548A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x52F];
    void* p538;                             // 0x538
};
struct Object_140F548A0_1
{
    void* _unk0x00[3];
};
struct Object_140F548A0
{
    char _unk0x00[0x42];
};

extern void* g_00000001499F0370;   // 0x00000001499F0370
extern char g_000000014A891070[];   // 0x000000014A891070
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_0000000140F57AC0(void*, Object_140F57AC0_Arg2);   // 0x0000000140F57AC0
int sub_0000000140F63BD0(void*, void*, ...);   // 0x0000000140F63BD0
void sub_0000000140F66280(void*, void*, unsigned char);   // 0x0000000140F66280
void* sub_0000000140F66710(void*, void*, void*);   // 0x0000000140F66710
void* sub_0000000140F6B800(void*);   // 0x0000000140F6B800
void* sub_0000000140F6BB20(Object_140F6BB20_1*);   // 0x0000000140F6BB20
void sub_00000001419CFBB0(Object_1419CFBB0*, unsigned char);   // 0x00000001419CFBB0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void* Get();   // 0x00000001419D0F70
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0

// 0x0000000140F548A0
void sub_0000000140F548A0()
{
    Object_1419CFBB0* pLocal1 = (Object_1419CFBB0*)Get();
    sub_00000001419CFBB0(pLocal1, 1);
    Object_140F548A0 tLocal2 = {};
    void* pLocal3 = Get();
    void* pLocal4 = g_00000001499F0370;
    int nLocal5 = sub_0000000140367E00();
    Object_140F548A0_1 tLocal6;
    sub_00000001419D0A00(pLocal3, &tLocal6, nLocal5, pLocal4);
    Object_140F6BB20_1* pLocal7 = (Object_140F6BB20_1*)g_000000014A891070;
    Object_140F548A0_2* pLocal8 = (Object_140F548A0_2*)sub_0000000140F6B800(pLocal7);
    for (Object_140F548A0_2* pLocal9 = (Object_140F548A0_2*)sub_0000000140F6BB20(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_140F548A0_2* pLocal10 = pLocal8;
        void* pLocal11 = (void*)sub_0000000143794CB0();
        pLocal10->p538 = pLocal11;
        sub_0000000140F63BD0(&tLocal2, (void*)"%s.ctlo", sub_000000014033DC20(&pLocal10->n08));
        Object_140F548A0_3 tLocal12;
        sub_0000000140F57AC0(&tLocal6, *(Object_140F57AC0_Arg2*)sub_0000000140F66710(&tLocal12, &tLocal2, pLocal10));
    }
    Object_140F548A0_4 tLocal13 = {};
    unsigned char nLocal14 = tLocal13.n00;
    unsigned char nLocal15 = nLocal14;
    void* pLocal16 = sub_0000000140F6BB20((Object_140F6BB20_1*)g_000000014A891070);
    void* pLocal17 = sub_0000000140F6B800(g_000000014A891070);
    sub_0000000140F66280(pLocal17, pLocal16, nLocal15);
    sub_000000014041C7D0(&tLocal6);
}
