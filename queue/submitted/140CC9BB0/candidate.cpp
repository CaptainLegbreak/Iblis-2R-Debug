// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140C99DF0(void*, void*);   // 0x0000000140C99DF0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140CC9BB0
void* sub_0000000140CC9BB0(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140C99DF0(pArg1, pArg2);
    if (!pLocal1)
        return nullptr;
    switch (UnitGetType(pLocal1))
    {
    case 0:
        switch ((int)UNITS_GetUnitMode((UNIT const*)pLocal1))
        {
        case 0:
        case 17:
            return nullptr;
        }
        return pLocal1;
    case 1:
        switch ((int)UNITS_GetUnitMode((UNIT const*)pLocal1))
        {
        case 0:
        case 12:
            return nullptr;
        }
        if (sub_0000000140C9D9E0(pArg1, pArg2, pLocal1))
            return pLocal1;
        return nullptr;
        break;
    default:
        return nullptr;
    }
}
