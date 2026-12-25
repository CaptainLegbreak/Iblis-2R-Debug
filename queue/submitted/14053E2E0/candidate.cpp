// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void sub_0000000140540440(UNIT*, int, int, int);   // 0x0000000140540440
void GFX_LoadObjectGfx(void*, int);   // 0x0000000140540550
int GFX_LoadGfxNodeSetByte(void*, int);   // 0x0000000140540760
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x000000014053E2E0
void* sub_000000014053E2E0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x635);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x637);
    if (nArg3 == -1)
        nArg3 = nLocal3;
    if (nLocal1 == 1)
    {
        sub_0000000140540440(pArg1, nArg3, 0, 1);
        return sub_000000014053E1F0(pArg1, nArg2, nArg3);
    }
    else if (nLocal1 == 0)
    {
        GFX_LoadGfxNodeSetByte(pArg1, nArg3);
        return sub_000000014053E1F0(pArg1, nArg2, -1);
    }
    else if (nLocal1 == 2)
    {
        GFX_LoadObjectGfx(pArg1, nArg3);
        return sub_000000014053E1F0(pArg1, nArg2, -1);
    }
    return nullptr;
}
