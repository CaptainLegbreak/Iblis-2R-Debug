// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_000000014050BCE0(int, int);   // 0x000000014050BCE0
void* sub_000000014050BF00(int);   // 0x000000014050BF00
int sub_000000014050CDA0(int);   // 0x000000014050CDA0
int sub_00000001405114B0(int);   // 0x00000001405114B0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140408D30
unsigned char sub_0000000140408D30(UNIT* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = sub_00000001405114B0(UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 847));
    if (nLocal1 == -1)
        return 0;
    switch ((int)UNITS_GetUnitMode((UNIT const*)pArg1))
    {
    case 0:
    case 12:
        return 1;
    }
    void* pLocal2 = sub_000000014050BF00(nLocal1);
    if (!pLocal2)
        return 0;
    sub_000000014040D2A0(pArg2, pLocal2);
    *pArg4 = sub_000000014050CDA0(nLocal1) * 128 / 100;
    *pArg3 = 0;
    if (sub_000000014050BCE0(UNITS_GetUnitId(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 872), nLocal1))
        *pArg3 = 1;
    return 1;
}
