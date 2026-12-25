// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
// iblis: differs its result is read at the size this caller uses
void* UNITS_GetEquippedWeaponFromMonster(void*);   // 0x00000001409FD6F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001414806A0
void* sub_00000001414806A0(UNIT* pArg1)
{
    UNIT* pLocal1 = nullptr;
    if (pArg1)
    {
        if (!UnitGetType(pArg1))
            pLocal1 = Weapon(pArg1);
        else if (UnitGetType(pArg1) == 1)
            pLocal1 = (UNIT*)UNITS_GetEquippedWeaponFromMonster(pArg1);
    }
    return pLocal1;
}
