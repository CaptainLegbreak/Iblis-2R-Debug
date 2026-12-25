// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300B290;
struct Object_14300B290_1;
struct Object_14300B290_10;
struct Object_14300B290_2;
struct Object_14300B290_3;
struct Object_14300B290_4;
struct Object_14300B290_5;
struct Object_14300B290_6;
struct Object_14300B290_7;
struct Object_14300B290_8;
struct Object_14300B290_9;
struct Object_14300C1B0;
struct Object_14301F370_1;
struct VectorSecond_1401766B0;
struct Object_14300B290_10
{
    void* _unk0x00[2];
};
struct Object_14300B290_9
{
    void* _unk0x00[2];
};
struct Object_14300B290_8
{
    char _unk0x00[0x10];
};
struct Object_14300B290_7
{
    void* _unk0x00[2];
};
struct Object_14300B290_6
{
    void* _unk0x00[2];
};
struct Object_14300B290_5
{
    char _unk0x00[0x10];
};
struct Object_14300B290_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300B290_3
{
    char _unk0x00[0x50];
};
struct Object_14300B290_2
{
    void* _unk0x00[10];
};
struct Object_14300B290_1
{
    char _unk0x00[0x30];
};
struct Object_14300B290
{
    unsigned char n00;                      // 0x00
};
struct VectorSecond_1401766B0
{
    char _unk0x00[0xA0];
};

void* sub_00000001406EAD00(void*);   // 0x00000001406EAD00
void* sub_00000001406EBB00(void*);   // 0x00000001406EBB00
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
float sub_00000001410624C0(void*);   // 0x00000001410624C0
void* sub_0000000141062A10(void*, void*);   // 0x0000000141062A10
void ReleaseSecond_1401766B0(VectorSecond_1401766B0*);   // 0x0000000141066830
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014124E750(void*, int);   // 0x000000014124E750
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_0000000142EB5AB0(void*, void*, void*, void*);   // 0x0000000142EB5AB0
void* sub_0000000142FC4A70(void*);   // 0x0000000142FC4A70
void sub_0000000142FC4A90(void*);   // 0x0000000142FC4A90
void* sub_0000000142FD2460(void*);   // 0x0000000142FD2460
void sub_000000014300C390(void*, void*, int);   // 0x000000014300C390
void sub_000000014300C4D0(void*, void*, int, float);   // 0x000000014300C4D0
void sub_000000014300C830(Object_14300C1B0*, Object_14301F370_1*, int);   // 0x000000014300C830
void* sub_0000000143017A10(void*, int);   // 0x0000000143017A10
void* sub_0000000143017A80(void*, void*, unsigned char);   // 0x0000000143017A80
bool sub_0000000143019830(void*, void*);   // 0x0000000143019830
void* sub_000000014301A1D0(void*);   // 0x000000014301A1D0
void* sub_000000014301A1F0(void*);   // 0x000000014301A1F0
void* sub_000000014301CBB0(void*, void*);   // 0x000000014301CBB0
void* sub_000000014301CF70(void*);   // 0x000000014301CF70
void* sub_000000014301D180(void*, void*);   // 0x000000014301D180

// 0x000000014300B290
void sub_000000014300B290(Object_14300C1B0* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    Object_14300B290 tLocal2 = {};
    Object_14300B290_1 tLocal3;
    sub_0000000143017A80(pLocal1, &tLocal3, tLocal2.n00);
    Object_14300B290_1* pLocal4 = &tLocal3;
    Object_14300B290_2 tLocal5;
    sub_000000014301CBB0(pLocal4, &tLocal5);
    Object_14300B290_3 tLocal6;
    sub_000000014301D180(pLocal4, &tLocal6);
    for (; sub_0000000143019830(&tLocal5, &tLocal6); sub_000000014301A1F0(&tLocal5))
    {
        int nLocal7 = *(int*)sub_000000014301A1D0(&tLocal5);
        Object_14300B290_4* pLocal8 = (Object_14300B290_4*)sub_000000014124E750(pLocal1, nLocal7);
        VectorSecond_1401766B0 tLocal9;
        sub_00000001410624C0(&tLocal9);
        unsigned char nLocal10 = 0;
        float fLocal11 = 0.0f;
        void* pLocal12 = &pLocal8->n08;
        sub_0000000142EB5AB0(pLocal12, &tLocal9, &nLocal10, &fLocal11);
        Object_14301F370_1* pLocal13 = (Object_14301F370_1*)sub_0000000143017A10(pLocal1, nLocal7);
        if (nLocal10 && pLocal13)
            sub_000000014300C830(pArg1, pLocal13, nLocal7);
        if (pLocal13)
            sub_000000014300C4D0(pArg1, pLocal13, nLocal7, fLocal11);
        void* pLocal14 = sub_000000014105EC30(pLocal1, nLocal7);
        if (pLocal14)
        {
            void* pLocal15 = sub_0000000142FC4A70(pLocal14);
            Object_14300B290_5* pLocal16 = (Object_14300B290_5*)sub_00000001406EAD00(pLocal15);
            for (Object_14300B290_5* pLocal17 = (Object_14300B290_5*)sub_00000001406EBB00(pLocal15); pLocal16 != pLocal17; ++pLocal16)
            {
                Object_14300B290_6 tLocal18;
                sub_0000000141062A10(&tLocal18, pLocal16);
                Object_14300B290_7 tLocal19;
                Object_14300B290_7* pLocal20 = &tLocal19;
                sub_000000014300C390(pArg1, sub_0000000141062A10(pLocal20, &tLocal18), nLocal7);
                sub_0000000141066AE0(&tLocal18);
            }
            sub_0000000142FC4A90(pLocal14);
        }
        VectorSecond_1401766B0* pLocal21 = &tLocal9;
        Object_14300B290_8* pLocal22 = (Object_14300B290_8*)sub_000000014301CF70(pLocal21);
        for (Object_14300B290_8* pLocal23 = (Object_14300B290_8*)sub_0000000142FD2460(pLocal21); pLocal22 != pLocal23; ++pLocal22)
        {
            Object_14300B290_9 tLocal24;
            sub_0000000141062A10(&tLocal24, pLocal22);
            Object_14300B290_10 tLocal25;
            Object_14300B290_10* pLocal26 = &tLocal25;
            sub_000000014300C390(pArg1, sub_0000000141062A10(pLocal26, &tLocal24), nLocal7);
            sub_0000000141066AE0(&tLocal24);
        }
        ReleaseSecond_1401766B0(&tLocal9);
    }
}
