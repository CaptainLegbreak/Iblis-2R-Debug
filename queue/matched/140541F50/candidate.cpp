// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140541F50;
struct Object_140541F50_1;
struct UNIT;
struct Object_140541F50_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140541F50
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4C];
    int an50[1];                            // 0x50
    char _unk0x54[0x4C];
};

extern Object_140541F50 g_0000000149DC75D0[];   // 0x0000000149DC75D0
int sub_0000000140541700(void*, int, int);   // 0x0000000140541700
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000143E936C0(int, int, int);   // 0x0000000143E936C0

// 0x0000000140541F50
void sub_0000000140541F50(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x87E);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x880);
    if ((&g_0000000149DC75D0[nLocal2])->an00[nArg2] != 0)
        return;
    int nLocal4 = 1;
    if ((&g_0000000149DC75D0[nLocal2])->an50[nArg2] == 0)
    {
        Object_140541F50_1 tLocal5;
        if ((tLocal5.n00 = sub_0000000140541700(pArg1, nArg2, nArg3)) != 1)
            nLocal4 = 0;
        if (nLocal4 == 0)
        {
            (&g_0000000149DC75D0[nLocal2])->an50[nArg2] = 0;
            (&g_0000000149DC75D0[nLocal2])->an00[nArg2] = 0;
            return;
        }
        else
            (&g_0000000149DC75D0[nLocal2])->an50[nArg2] = 1;
        return;
    }
    if (!sub_0000000143E936C0(nLocal1, nArg2, nLocal2))
        (&g_0000000149DC75D0[nLocal2])->an00[nArg2] = 1;
}
