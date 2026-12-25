// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409FDB20;
struct UNIT;
struct Object_1409FDB20
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};

extern Object_1409FDB20 g_0000000145CD5670[];   // 0x0000000145CD5670
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* Weapon(UNIT*);   // 0x00000001409FD420
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40

// 0x00000001409FDB20
int sub_00000001409FDB20(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1521);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1523);
    void* pLocal4;
    unsigned short nLocal5;
    switch (nLocal1)
    {
    case 0:
        switch ((int)nLocal3)
        {
        case 7:
        case 8:
            pLocal4 = Weapon(pArg1);
            nLocal5 = 0;
            if (pLocal4)
                nLocal5 = sub_0000000140A48A40(pLocal4);
            return (&g_0000000145CD5670[(unsigned long long)(unsigned int)nLocal5])->an00[nLocal2];
        case 15:
        case 16:
            if (sub_00000001409FF520(pArg1))
            {
                void* pLocal6 = Weapon(pArg1);
                unsigned short nLocal7 = 0;
                if (pLocal6)
                    nLocal7 = sub_0000000140A48A40(pLocal6);
                return (&g_0000000145CD5670[(unsigned long long)(unsigned int)nLocal7])->an00[nLocal2];
            }
            return 0;
        }
        return 0;
        break;
    default:
        return 0;
    }
}
