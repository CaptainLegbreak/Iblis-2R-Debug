// True for a hireling (MonsterIsHireable) that 0x1403AE5E0 accepts with 0. Written from the disassembly.

struct UNIT;

unsigned int MonsterIsHireable(UNIT* pUnit);   // 0x0000000140ADCFD0
bool sub_0000000140ADD6F0(UNIT* pUnit, int nArg);   // 0x0000000140ADD6F0

// 0x00000001404B4640
bool sub_00000001404B4640(UNIT* pUnit)
{
    return MonsterIsHireable(pUnit) && sub_0000000140ADD6F0(pUnit, 0);
}
