// True for a hireling (MONSTERS_GetHirelingAct) that 0x1403AE5E0 accepts with 0. Written from the disassembly.

struct D2UnitStrc;

unsigned int MONSTERS_GetHirelingAct(D2UnitStrc* pUnit);   // 0x0000000140ADCFD0
bool sub_0000000140ADD6F0(D2UnitStrc* pUnit, int nArg);   // 0x0000000140ADD6F0

// 0x00000001404B4640
bool sub_00000001404B4640(D2UnitStrc* pUnit)
{
    return MONSTERS_GetHirelingAct(pUnit) && sub_0000000140ADD6F0(pUnit, 0);
}
