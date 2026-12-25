struct UNIT;

#pragma pack(push, 1)
struct Request_1404F7280
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned int n02;                       // 0x02
    unsigned int n06;                       // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned short n0B;                     // 0x0B
    unsigned short n0D;                     // 0x0D
    unsigned short n0F;                     // 0x0F
    unsigned short n11;                     // 0x11
    unsigned short n13;                     // 0x13
};
#pragma pack(pop)

void* UnitGetFromId(int, int);   // 0x000000014039C750
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int sub_0000000140732930(void*, int, int, int, int, unsigned short);   // 0x0000000140732930

// 0x00000001404F7280
void Handle_SCMD_ITEM_SKILL_XY(const Request_1404F7280* pRequest)
{
    const Request_1404F7280* pLocal = pRequest;
    int nUnitId = pLocal->n02;
    UNIT* pUnit = (UNIT*)UnitGetFromId(nUnitId, pLocal->n01);
    if (!pUnit)
        return;
    int nType = UnitGetType(pUnit);
    if (nType == 0 || nType == 1)
        sub_000000014049CF60(pUnit, pLocal->n0F, pLocal->n11, 0, 0, 0);
    int nSkill = pLocal->n06;
    unsigned short nFirst = pLocal->n0B;
    unsigned short nSecond = pLocal->n0D;
    unsigned short nExtra = pLocal->n13;
    sub_0000000140732930(pUnit, (unsigned short)nSkill, (int)pLocal->n0A, nFirst, nSecond, nExtra);
}
