// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140541C30;
struct Object_140541C30_1;
struct Object_140541C30_2;
struct Object_140548E50;
struct UNIT;
struct Object_140541C30_2
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};
struct Object_140541C30_1
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};
struct Object_140541C30
{
    char _unk0x00[0x50];
    int an50[1];                            // 0x50
};

extern char g_0000000149DC7440[];   // 0x0000000149DC7440
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int sub_0000000140541700(void*, int, int);   // 0x0000000140541700
void* sub_0000000140548E50(Object_140548E50**, void*);   // 0x0000000140548E50
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000143E936C0(int, int, int);   // 0x0000000143E936C0

// 0x0000000140541C30
void sub_0000000140541C30(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x828);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x82A);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2 >= DataTablesGetMonsterCount(nLocal4))
        return;
    if (((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))[nArg2] != 0)
        return;
    int nLocal5 = 1;
    if (((Object_140541C30*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->an50[nArg2] == 0)
    {
        int nLocal6;
        if ((nLocal6 = sub_0000000140541700(pArg1, nArg2, nArg3)) != 1)
            nLocal5 = 0;
        if (nLocal5 == 0)
        {
            ((Object_140541C30_1*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->an50[nArg2] = 0;
            ((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))[nArg2] = 0;
            return;
        }
        else
            ((Object_140541C30_2*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))->an50[nArg2] = 1;
        return;
    }
    if (!sub_0000000143E936C0(nLocal1, nArg2, nLocal2))
        ((int*)sub_0000000140548E50((Object_140548E50**)g_0000000149DC7440, (void*)(long long)nLocal2))[nArg2] = 1;
}
