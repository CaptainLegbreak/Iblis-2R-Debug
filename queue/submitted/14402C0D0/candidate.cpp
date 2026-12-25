// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14402C0D0;
struct Object_14402C0D0_1;
struct Object_14402C0D0_2;
struct Object_14402C0D0_2
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};
struct Object_14402C0D0_1
{
    Object_14402C0D0_2* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_14402C0D0
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140476830(void*, void*);   // 0x0000000140476830
void sub_0000000140477410(void*);   // 0x0000000140477410
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* sub_000000014103C860(void*, void*, void*);   // 0x000000014103C860
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850

// 0x000000014402C0D0
void sub_000000014402C0D0(Object_14402C0D0_1* pArg1, void* pArg2)
{
    Object_14402C0D0 tLocal1;
    sub_0000000140476830(&tLocal1, sub_0000000140479BD0(pArg2));
    Object_14402C0D0* pLocal2 = &tLocal1;
    void** pLocal3 = (void**)sub_000000014047DDD0(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014047E4C0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        void* pLocal6 = sub_00000001419FA770(pLocal5);
        void* pLocal7 = sub_00000001419FA770(pLocal5);
        void* pLocal8 = sub_000000014103C860(pLocal7, (void*)".", (void*)-1);
        Buffer tLocal9;
        sub_000000014039A230(pLocal6, &tLocal9, pLocal8, (void*)-1);
        unsigned char nLocal10;
        void* pLocal11 = sub_0000000140335370(&nLocal10);
        Buffer tLocal12;
        unsigned char nLocal13;
        void* pLocal14 = sub_00000001403353E0(&tLocal12, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal13));
        void* pLocal15 = sub_000000014033DC20(&tLocal9);
        void* pLocal16 = sub_000000014033DC20(sub_00000001408F4AF0(pArg1->p00->p2A0));
        void* pLocal17 = sub_000000014033DC20(sub_00000001404109E0(pLocal14, (void*)"%s%s", pLocal16, pLocal15));
        Buffer tLocal18;
        sub_00000001403353E0(&tLocal18, (void const*)pLocal17, (unsigned long long)pLocal11);
        FreeBuffer(tLocal12);
        void* pLocal19 = pArg1->p08;
        void* pLocal20 = sub_000000014033DC20(&tLocal18);
        void* pLocal21 = sub_0000000141999910(pLocal19, pLocal20, 0);
        int nLocal22 = (int)sub_00000001419FA7D0(pLocal5);
        void* pLocal23 = sub_0000000140479AC0(pLocal5);
        sub_00000001419FA850(pLocal21, pLocal23, nLocal22);
        FreeBuffer(tLocal18);
        FreeBuffer(tLocal9);
    }
    sub_0000000140477410(&tLocal1);
}
