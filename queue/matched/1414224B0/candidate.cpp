// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140533680;
struct Object_140533680_1;
struct Object_1414224B0;
struct Object_1414224B0_1;
struct Object_1414224B0_2;
struct Object_1414224B0_3;
struct Object_1414224B0_4;
struct Object_1414224B0_5;
struct Object_1414224B0_6;
struct Object_1414224B0_7;
struct Object_1416F78C0_1;
struct Object_142FD98B0;
struct Object_1414224B0_7
{
    void* _unk0x00[8];
};
struct Object_1414224B0_6
{
    char _unk0x00[0x40];
};
struct Object_1414224B0_5
{
    void* _unk0x00[2];
};
struct Object_1414224B0_4
{
    char _unk0x00[0xC];
};
struct Object_1414224B0_3
{
    char _unk0x00[0x48];
};
struct Object_1414224B0_2
{
    char _unk0x00;
};
struct Object_1414224B0_1
{
    char _unk0x00[0x48];
};
struct Object_1414224B0
{
    char _unk0x00[0x140];
    int n140;                               // 0x140
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
void* sub_0000000140335370(void*);   // 0x0000000140335370
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_00000001405201E0(void*, int);   // 0x00000001405201E0
void* sub_0000000140533680(Object_140533680_1*, Object_140533680*);   // 0x0000000140533680
bool sub_00000001405E7B80(void*, int);   // 0x00000001405E7B80
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void sub_000000014106FAB0(void*, void*);   // 0x000000014106FAB0
void sub_000000014110A4F0(void*);   // 0x000000014110A4F0
void* sub_00000001411235E0(void*, void*);   // 0x00000001411235E0
void* sub_000000014124E7D0(void*, int);   // 0x000000014124E7D0
void* sub_000000014128E2C0(void*, int);   // 0x000000014128E2C0
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
void* sub_0000000141420670(void*, void*, void*, unsigned char);   // 0x0000000141420670
void* sub_0000000141423B50(void*, void*);   // 0x0000000141423B50
void* sub_0000000141423C50(void*, void*);   // 0x0000000141423C50
void* sub_0000000141428200(void*, void*);   // 0x0000000141428200
void* GetInstance();   // 0x00000001416F7130
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001416F7410(void*);   // 0x00000001416F7410
void sub_00000001416F78C0(Object_1416F78C0_1*, int, void*, int);   // 0x00000001416F78C0
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0

// 0x00000001414224B0
void sub_00000001414224B0(Object_1414224B0* pArg1)
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = sub_000000014051D4C0();
    if (sub_00000001405201E0(pLocal2, nLocal1) && sub_0000000141049250(&pArg1->n140, g_0000000145C6B138))
    {
        Object_1416F78C0_1* pLocal3 = (Object_1416F78C0_1*)GetInstance();
        Object_1414224B0_1 tLocal4;
        void* pLocal5;
        sub_0000000141423C50(&tLocal4, sub_0000000141428200(&pLocal5, pArg1));
        int nLocal6 = sub_000000014066A710(g_0000000145C6B138);
        sub_00000001416F78C0(pLocal3, nLocal6, &tLocal4, 1);
        sub_000000014110A4F0(&tLocal4);
    }
    else
    {
        void* pLocal7 = sub_000000014051D4C0();
        if (!sub_00000001405201E0(pLocal7, nLocal1) && sub_000000014066A6C0(&pArg1->n140, g_0000000145C6B138))
        {
            Object_1414224B0_2 tLocal8 = {};
            Object_1414224B0_3 tLocal9;
            sub_0000000141423B50(&tLocal9, &tLocal8);
            Object_1416F78C0_1* pLocal10 = (Object_1416F78C0_1*)GetInstance();
            int nLocal11 = pArg1->n140;
            sub_00000001416F78C0(pLocal10, nLocal11, &tLocal9, 0);
            sub_000000014110A4F0(&tLocal9);
            pArg1->n140 = sub_000000014066A710(g_0000000145C6B138);
        }
    }
    if (sub_000000014066A6C0(&pArg1->n140, g_0000000145C6B138))
    {
        void* pLocal12 = sub_00000001416F7410(GetInstance());
        Object_142FD98B0** pLocal13 = (Object_142FD98B0**)sub_000000014128E2C0(pLocal12, pArg1->n140);
        if (pLocal13 && *pLocal13)
        {
            void* pLocal14;
            if ((pLocal14 = sub_00000001403A8AB0(sub_000000014051D4C0()), sub_00000001405E7B80(pLocal14, nLocal1)))
            {
                Object_142FD98B0* pLocal15 = *pLocal13;
                void* pLocal16;
                unsigned char nLocal17;
                sub_00000001412A8020(&pLocal16, (void*)"CursorState", sub_0000000140335370(&nLocal17));
                sub_0000000142FD98B0(pLocal15, &pLocal16, 1);
                sub_00000001412C57E0(&pLocal16);
            }
            else
            {
                Object_142FD98B0* pLocal18 = *pLocal13;
                void* pLocal19;
                unsigned char nLocal20;
                sub_00000001412A8020(&pLocal19, (void*)"CursorState", sub_0000000140335370(&nLocal20));
                sub_0000000142FD98B0(pLocal18, &pLocal19, 0);
                sub_00000001412C57E0(&pLocal19);
            }
        }
        Object_140533680_1* pLocal21 = (Object_140533680_1*)sub_00000001403A8AB0(sub_000000014051D4C0());
        void* pLocal22;
        sub_0000000140533680(pLocal21, (Object_140533680*)(&pLocal22));
        Object_1414224B0_4 tLocal23;
        Object_1414224B0_5 tLocal24;
        tLocal23 = *(Object_1414224B0_4*)sub_0000000141420670(&tLocal24, pLocal22, nullptr, 0);
        Object_1414224B0_6 tLocal25;
        Object_1414224B0_7 tLocal26;
        tLocal25 = *(Object_1414224B0_6*)sub_00000001411235E0(&tLocal26, &tLocal23);
        void* pLocal27 = sub_000000014124E7D0(pLocal12, pArg1->n140);
        sub_000000014106FAB0(pLocal27, &tLocal25);
    }
}
