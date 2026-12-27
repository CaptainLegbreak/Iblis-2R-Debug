// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_1430FA4A0_2;
struct sub_0000000142EF6520_Object;
struct Object_1430FAFE0;
struct Object_1430FAFE0_1;
struct Object_1430FAFE0_2;
struct Object_1430FAFE0_3;
struct Object_1430FAFE0_4;
struct Object_1430FAFE0_5;
struct Object_1430FAFE0_5;
struct Object_1430FAFE0_7;
struct Object_1430FAFE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1430FAFE0_1
{
    char _unk0x00[0x12C];
    unsigned int n12C;                  // 0x12C
};
struct Object_1430FAFE0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1430FAFE0_3
{
    long long _unk0x00[8];
};
struct Object_1430FAFE0_4
{
    void* _unk0x00[2];
};
struct Object_1430FAFE0_5
{
    void* _unk0x00[2];
};
struct Object_1430FAFE0_7
{
    long long _unk0x00[5];
};
struct Interface_1430FAFE0
{
    virtual void vf0();
    virtual void* vf1();
};

void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_0000000142C9CA30(void*);   // 0x0000000142C9CA30
namespace PopcornManager { 
void SubmitDrawCalls_142DA1B60(void*, int, void*, void*, void*);   // 0x0000000142DA1B60
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF6520(sub_0000000142EF6520_Object*);   // 0x0000000142EF6520
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes
void sub_00000001430FA4A0(Object_1430FA4A0_2*, void**, int, unsigned char);   // 0x00000001430FA4A0
void sub_00000001430FC320(void*, void*);   // 0x00000001430FC320
void sub_00000001430FDFC0(void*, void*, void*);   // 0x00000001430FDFC0

extern Object_1430FAFE0_3 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001430FAFE0
void sub_00000001430FAFE0(void* pArg1, Object_1430FAFE0* pArg2, Object_1430FAFE0_1* pArg3)
{
    void* pLocal1 = pArg2->p00;
    sub_0000000142EF4E30(pLocal1, -1, "Billboards");
    void* pLocal2 = sub_0000000142EF8B50();
    void* pLocal3 = pArg2->p00;
    sub_0000000142EF9590(pLocal2, pLocal3, (void*)"Billboards", 0, 0);
    void* pLocal4 = pArg2->p10;
    unsigned int nLocal5 = 0;
    for (; nLocal5 <= pArg3->n12C; ++nLocal5)
    {
        void* pLocal6 = pArg2->p00;
        sub_0000000142EF4E30(pLocal6, -1, "Vfx");
        void* pLocal7 = sub_0000000142EF8B50();
        void* pLocal8 = (void*)(unsigned long long)nLocal5;
        void* pLocal9 = pArg2->p00;
        sub_0000000142EF9590(pLocal7, pLocal9, (void*)"Vfx", pLocal8, 1);
        sub_00000001430FA4A0((Object_1430FA4A0_2*)pArg1, (void**)pArg2, nLocal5, 0);
        Object_1430FAFE0_2 tLocal10;
        sub_0000000142F002A0((Object_142F002A0*)pLocal4, (Object_142F002A0_3*)(&tLocal10), 288, 256, 0);
        void* pLocal11 = tLocal10.p08;
        *(Object_1430FAFE0_3*)pLocal11 = g_000000014826EF50;
        void* pLocal12 = pArg2->p00;
        sub_0000000142EF66F0(pLocal12, 0, tLocal10.p00, tLocal10.n10, 288);
        Object_1430FAFE0_4 tLocal13;
        sub_00000001430FDFC0(&tLocal13, &nLocal5, &pArg3);
        void* pLocal14 = sub_00000001413AF190();
        void* pLocal15 = ((Interface_1430FAFE0*)pArg1)->vf1();
        Object_1430FAFE0_5 tLocal16;
        tLocal16 = *(Object_1430FAFE0_5*)(&tLocal13);
        Object_1430FAFE0_7 tLocal17;
        sub_00000001430FC320(&tLocal17, &tLocal16);
        PopcornManager::SubmitDrawCalls_142DA1B60(pLocal14, 0, &tLocal17, pLocal15, pArg2);
        sub_0000000142C9CA30(&tLocal17);
        sub_0000000142EF6520((sub_0000000142EF6520_Object*)pArg2->p00);
        void* pLocal18 = sub_0000000142EF8B50();
        void* pLocal19 = pArg2->p00;
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal18, (Object_142EF9930*)pLocal19);
        sub_0000000142EF4D80(pArg2->p00);
    }
    void* pLocal20 = sub_0000000142EF8B50();
    void* pLocal21 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal20, (Object_142EF9930*)pLocal21);
    sub_0000000142EF4D80(pArg2->p00);
}
