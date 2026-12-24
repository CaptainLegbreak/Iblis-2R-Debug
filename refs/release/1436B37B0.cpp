// Starting point from Iblis-2R, Release 0x140B20DA0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit_0000000140B20DA0
{
	char aPad[0x3A9];
	char bFlag;                     // +0x3A9
};

struct Owner_0000000140B20DA0
{
	char aPad[0x18];
	Unit_0000000140B20DA0* pUnit;   // +0x18
};

int sub_0000000140B11820(Owner_0000000140B20DA0* pOwner, Unit_0000000140B20DA0* pUnit, void* pThird, void* pSecond);

// 0x00000001436B37B0
void sub_00000001436B37B0(Owner_0000000140B20DA0* pOwner, void* pSecond, void* pThird)
{
	Unit_0000000140B20DA0* pUnit = pOwner->pUnit;
	if (sub_0000000140B11820(pOwner, pUnit, pThird, pSecond) && pUnit->bFlag != 1)
	{
		pUnit->bFlag = 1;
	}
}
