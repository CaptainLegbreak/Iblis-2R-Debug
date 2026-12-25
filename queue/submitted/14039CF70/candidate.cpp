// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
void* sub_00000001403A6F80(void*, void*);   // 0x00000001403A6F80
void* sub_00000001403A9640(void*);   // 0x00000001403A9640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014039CF70
unsigned int sub_000000014039CF70(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x703);
        for (unsigned int nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001403A9640(g_0000000149D2C6C0); ++nLocal2)
        {
            if (*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)nLocal2) == nLocal1)
                return nLocal2;
        }
    }
    return 0xFFFFFFFF;
}
