// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
extern int g_0000000149E89AD4;   // 0x0000000149E89AD4
void sub_0000000140536270(UNIT*);   // 0x0000000140536270
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
bool sub_00000001406983C0(void*);   // 0x00000001406983C0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x00000001406984E0
bool sub_00000001406984E0(void* pArg1)
{
    bool bLocal1 = sub_00000001406983C0(pArg1);
    if (bLocal1)
    {
        if (g_0000000149E89ACC == 1)
        {
            g_0000000149E89ACC = 2;
            g_0000000149E89AD4 = UNITS_GetUnitId((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp", 485);
            sub_0000000140536270(nullptr);
            sub_0000000140601530(sub_000000014064FEF0(pArg1), nullptr, 0, 0, 0);
        }
        else if (g_0000000149E89ACC == 2)
        {
            g_0000000149E89ACC = 1;
            g_0000000149E89AD4 = 0;
            sub_0000000140536270((UNIT*)pArg1);
            sub_0000000140601530(1, nullptr, 0, 0, 0);
        }
    }
    else if (pArg1)
        sub_0000000140601530(3, nullptr, 0, 0, 0);
    return bLocal1;
}
