// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14114E080;
struct UNIT;
struct Object_14114E080
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

int sub_00000001405F41B0(UNIT*);   // 0x00000001405F41B0
int sub_00000001405F42E0(void*, int, int, int, unsigned char);   // 0x00000001405F42E0
// iblis: differs this caller does not show the class behind the pointer
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void* sub_000000014102CF90();   // 0x000000014102CF90
void* sub_000000014102E3D0(void*, void*, unsigned char);   // 0x000000014102E3D0
void* sub_0000000141069380(void*, void*);   // 0x0000000141069380
void* sub_00000001413ADB90();   // 0x00000001413ADB90
void* sub_00000001413E80A0(void*, void*);   // 0x00000001413E80A0

// 0x000000014114E080
void* sub_000000014114E080(void* pArg1, Object_14114E080* pArg2, UNIT* pArg3)
{
    Object_14114E080 tLocal1 = {};
    int nLocal2 = 0x2074696C;
    sub_00000001413E80A0(&tLocal1, &nLocal2);
    int nLocal3 = UnitGetType(pArg3);
    int nLocal4 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1511);
    int nLocal5 = UNITS_GetAnimOrSeqMode(pArg3);
    D2COMMON_11013_ConvertMode(pArg3, &nLocal3, &nLocal4, &nLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1513);
    bool bLocal6 = nLocal3 == 0 && UnitIsDead(pArg3);
    if (!bLocal6 && sub_00000001405F41B0(pArg3))
    {
        for (int nLocal7 = 0; nLocal7 < 16; ++nLocal7)
        {
            int nLocal8 = sub_00000001405F42E0(pArg3, nLocal3, nLocal4, nLocal5, (unsigned char)nLocal7);
            *(int*)sub_0000000141069380(&tLocal1, (void*)(long long)nLocal7) = nLocal8;
        }
    }
    if (nLocal3 == 0)
    {
        void* pLocal9 = sub_000000014102CF90();
        if (bLocal6)
        {
            tLocal1.p40 = sub_00000001413ADB90();
            tLocal1.p48 = sub_00000001413ADB90();
            tLocal1.p50 = sub_00000001413ADB90();
            tLocal1.p58 = sub_00000001413ADB90();
        }
        else
        {
            tLocal1.p40 = sub_000000014102E3D0(pLocal9, pArg3, 6);
            tLocal1.p48 = sub_000000014102E3D0(pLocal9, pArg3, 5);
            tLocal1.p50 = sub_000000014102E3D0(pLocal9, pArg3, 7);
            tLocal1.p58 = sub_000000014102E3D0(pLocal9, pArg3, 0);
        }
    }
    *pArg2 = tLocal1;
    return pArg2;
}
