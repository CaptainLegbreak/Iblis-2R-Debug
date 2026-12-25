// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140489340;
struct Object_140489340_1;
struct Object_140489340_2;
struct ROOM;
struct UNIT;
struct Object_140489340_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140489340_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140489340
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern char g_0000000149D56C50[];   // 0x0000000149D56C50
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30
void sub_000000014048E1E0(void*);   // 0x000000014048E1E0
void sub_000000014090D5D0(void*, int);   // 0x000000014090D5D0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140489340
void sub_0000000140489340(int nArg1)
{
    if (*(unsigned char*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))
    {
        int nLocal1;
        if ((nLocal1 = ((Object_140489340*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n04) != 5)
        {
        }
        else
        {
            int nLocal2 = ((Object_140489340_1*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n04;
            int nLocal3 = ((Object_140489340_2*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1))->n08;
            UNIT* pLocal4 = (UNIT*)sub_000000014039C750(nLocal3, nLocal2);
            if (pLocal4)
            {
                int nLocal5 = UNITS_GetUnitClassId(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 102);
                ROOM* pLocal6 = UnitGetRoom(pLocal4);
                sub_000000014090D5D0(pLocal6, nLocal5);
                sub_000000014048E1E0(g_0000000149D2BAB0);
            }
        }
        *(unsigned char*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)(unsigned int)nArg1) = 0;
    }
}
