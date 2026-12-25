// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_00000001409F4090(UNIT*);   // 0x00000001409F4090

// 0x000000014065B210
int sub_000000014065B210(UNIT* pArg1)
{
    int nLocal1 = 0;
    if (UnitGetType(pArg1) == 3 && sub_00000001409F4090(pArg1))
    {
        switch (UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 200))
        {
        case 406:
        case 410:
        case 415:
        case 418:
        case 421:
            nLocal1 = 1;
        }
    }
    return nLocal1;
}
