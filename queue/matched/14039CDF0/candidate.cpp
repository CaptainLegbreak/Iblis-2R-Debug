// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403A95A0;
struct UNIT;

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
void* sub_00000001403A6F80(void*, void*);   // 0x00000001403A6F80
void* sub_00000001403A95A0(Object_1403A95A0*, void*);   // 0x00000001403A95A0
void* sub_00000001403A9640(void*);   // 0x00000001403A9640
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014039CDF0
void sub_000000014039CDF0(UNIT* pArg1)
{
    if (pArg1)
    {
        int nLocal1 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x6AB);
        for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_00000001403A9640(g_0000000149D2C6C0); ++nLocal2)
        {
            if (*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(long long)nLocal2) == nLocal1)
                *(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(long long)nLocal2) = -1;
        }
        return;
    }
    int nLocal3 = -1;
    sub_00000001403A95A0((Object_1403A95A0*)g_0000000149D2C6C0, &nLocal3);
}
