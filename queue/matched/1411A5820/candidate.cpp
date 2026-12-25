// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2Record141374A40Strc;
struct Object_1411A5820;
struct Object_1411A5820_1;
struct Object_1411A5820_2;
struct Object_1411A5820_3;
struct Object_1411A5820_4;
struct Object_1411A5820_5;
struct Object_1416F78C0_1;
struct Object_1411A5820_5
{
    char _unk0x00[0x50];
};
struct Object_1411A5820_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1411A5820_3
{
    void* _unk0x00[4];
};
struct Object_1411A5820_2
{
    void* _unk0x00[4];
};
struct Object_1411A5820_1
{
    void* _unk0x00[4];
};
struct Object_1411A5820
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_000000014066A710(void*);   // 0x000000014066A710
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
void sub_0000000141154090(int, void*);   // 0x0000000141154090
void* sub_000000014117FCB0(void*, void*);   // 0x000000014117FCB0
void sub_000000014122E710(void*, void*);   // 0x000000014122E710
void* sub_000000014124E610(void*, int);   // 0x000000014124E610
void* sub_000000014124E7D0(void*, int);   // 0x000000014124E7D0
bool sub_0000000141254FB0(void*, int);   // 0x0000000141254FB0
void* sub_000000014129C590(void*, void*);   // 0x000000014129C590
void* sub_000000014129D070(void*, void*);   // 0x000000014129D070
void* sub_00000001412A19A0(void*, void*, void*, void*, void*);   // 0x00000001412A19A0
void sub_00000001413F9F60(void*, int);   // 0x00000001413F9F60
void* GetInstance();   // 0x00000001416F7130
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0

// 0x00000001411A5820
void sub_00000001411A5820(void** pArg1, int nArg2, D2Record141374A40Strc* pArg3, Object_1411A5820* pArg4)
{
    int nLocal1 = pArg4->n00;
    float fLocal2 = 1e+06f;
    int nLocal3 = sub_000000014066A710(g_0000000145C6B138);
    void* pLocal4 = *pArg1;
    Object_1411A5820_1 tLocal5;
    void* pLocal6 = sub_000000014129D070(pLocal4, &tLocal5);
    Object_1411A5820_2 tLocal7;
    Object_1411A5820_3 tLocal8;
    tLocal8 = *(Object_1411A5820_3*)sub_00000001412A19A0(&tLocal7, &nLocal1, pArg3, &fLocal2, &nLocal3);
    Object_1411A5820_3 tLocal9;
    tLocal9 = tLocal8;
    sub_000000014122E710(pLocal6, &tLocal9);
    if (sub_000000014066A6C0(&nLocal3, g_0000000145C6B138))
    {
        void* pLocal10 = *pArg1;
        void* pLocal11 = sub_000000014124E7D0(pLocal10, nLocal3);
        sub_000000014106FAB0(pLocal11, sub_00000001406E8540(pArg3));
        pArg4->n04 = nLocal3;
        void* pLocal12 = *pArg1;
        Object_1411A5820_4* pLocal13 = (Object_1411A5820_4*)sub_000000014124E610(pLocal12, nLocal3);
        pLocal13->n08 = nArg2;
        void* pLocal14 = *pArg1;
        if (sub_0000000141254FB0(pLocal14, nArg2))
        {
            Object_1416F78C0_1* pLocal15 = (Object_1416F78C0_1*)GetInstance();
            void* pLocal16 = (void*)sub_0000000141154090;
            Object_1411A5820_5 tLocal17;
            sub_000000014117FCB0(&tLocal17, &pLocal16);
            sub_00000001416F78C0(pLocal15, nArg2, &tLocal17, 0);
            sub_000000014110A4F0(&tLocal17);
        }
    }
    void* pLocal18 = *pArg1;
    void* pLocal19;
    void* pLocal20 = sub_000000014129C590(pLocal18, &pLocal19);
    sub_00000001413F9F60(pLocal20, nArg2);
}
