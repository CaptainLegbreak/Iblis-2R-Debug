// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
bool sub_00000001409EB240(void*);   // 0x00000001409EB240
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140707D00
bool sub_0000000140707D00(UNIT* pArg1, D2DynamicPathStrc* pArg2)
{
    bool bLocal1 = false;
    if (UnitGetType(pArg1) == 1 && sub_00000001409EB240(pArg2))
    {
        int nLocal2 = sub_00000001409E86B0(pArg2);
        bLocal1 = PATH_CalculatePath(pArg2, pArg1, 0, 1) ? true : false;
        if (!bLocal1 && sub_00000001409E86B0(pArg2) != nLocal2)
            sub_00000001409E85E0((D2DynamicPathStrc*)pArg2, nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0xC59);
    }
    if (!bLocal1)
        bLocal1 = PATH_CalculatePath(pArg2, pArg1, 0, 1) ? true : false;
    return bLocal1;
}
