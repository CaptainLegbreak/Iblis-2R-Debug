// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140488E00;
struct Object_140488E00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
};

extern char g_0000000149D56C50[];   // 0x0000000149D56C50
void* UnitGetFromId(int, int);   // 0x000000014039C750
int CUNIT_IsUnitSelectable(void*, int, int, int, int);   // 0x000000014039D460
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30

// 0x0000000140488E00
void* sub_0000000140488E00(unsigned int nArg1)
{
    if (((Object_140488E00*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n00)
    {
        int nLocal1 = ((Object_140488E00*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n04;
        int nLocal2 = ((Object_140488E00*)sub_000000014048CD30(g_0000000149D56C50, (void*)(unsigned long long)nArg1))->n08;
        void* pLocal3 = UnitGetFromId(nLocal2, nLocal1);
        if (!pLocal3 || !CUNIT_IsUnitSelectable(pLocal3, 0, 0, -1, -1))
        {
            sub_0000000140488FD0(nArg1);
            return 0;
        }
        else
        {
            return pLocal3;
        }
    }
    else
    {
        return 0;
    }
}
