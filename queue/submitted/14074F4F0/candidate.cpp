// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140A4A900(void*, void*, int, int, void*, void*);   // 0x0000000140A4A900

// 0x000000014074F4F0
int sub_000000014074F4F0(void* pArg1)
{
    void* pLocal1 = sub_000000014074F3D0(pArg1);
    int nLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001404BA630();
        int nLocal4 = sub_000000014036AEC0();
        int nLocal5 = UNITS_GetUnitClassId(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 824);
        UNIT* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
        nLocal2 = sub_0000000140A4A900(nullptr, pLocal6, nLocal5, nLocal4, pLocal3, nullptr);
    }
    else
        nLocal2 = 0;
    return nLocal2;
}
