// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069C780;
struct Object_14069C780_1;
struct UNIT;
struct Object_14069C780_1
{
    void* _unk0x00[2];
};
struct Object_14069C780
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

int sub_00000001405114F0(int);   // 0x00000001405114F0
int sub_000000014069B050(void*, int, int, void*, void*);   // 0x000000014069B050
void* sub_000000014069DC60(void*, int, int, int, unsigned char);   // 0x000000014069DC60
void sub_000000014069EB80(void*, void*);   // 0x000000014069EB80
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014069C780
void sub_000000014069C780(void* pArg1, UNIT* pArg2, Object_14069C780* pArg3)
{
    Object_14069C780* pLocal1 = pArg3;
    if (!pArg2 || !pLocal1)
        return;
    int nLocal2 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HireablesPanel.cpp", 564);
    int nLocal3 = sub_00000001405114F0(nLocal2);
    if (nLocal3 == pLocal1->n08)
    {
        int nLocal4 = nLocal2;
        unsigned char nLocal5 = 0;
        int nLocal6 = 0;
        void* pLocal7 = pLocal1->p00;
        int nLocal8 = sub_000000014069B050(pLocal7, pLocal1->n08, nLocal4, &nLocal5, &nLocal6);
        if (nLocal8 >= 0)
        {
            void* pLocal9 = pLocal1->p10;
            Object_14069C780_1 tLocal10;
            void* pLocal11 = sub_000000014069DC60(&tLocal10, nLocal4, nLocal8, nLocal6, nLocal5);
            sub_000000014069EB80(pLocal9, pLocal11);
        }
    }
}
