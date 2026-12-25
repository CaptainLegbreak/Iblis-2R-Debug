struct UNIT;
struct D2ClientStrc;

int UnitGetGameX(UNIT* hUnit);   // 0x0000000140391D20
int UnitGetGameY(UNIT* hUnit);   // 0x0000000140391DF0
int UnitGetIdEx(UNIT* hUnit, char const* szFile, int nLine);   // 0x00000001409F3D30
int UnitGetNodeIndex(UNIT* hUnit);   // 0x00000001409F5EE0
int sub_00000001409F8B50(UNIT* pArg1);   // 0x00000001409F8B50
void sub_0000000140C75460(void* pArg1, unsigned char nArg2, unsigned char bTOU, int nArg4, unsigned char nArg5, unsigned short nArg6, unsigned short nArg7, unsigned char nArg8, unsigned char nArg9);   // 0x0000000140C75460

// 0x0000000140CCC0F0
void PLRMSG_SendKnockbackStatus(UNIT* pUnit, D2ClientStrc* pClient)
{
    unsigned char nHitType = UnitGetNodeIndex(pUnit);
    unsigned char nLife = sub_00000001409F8B50(pUnit);
    __declspec(align(2)) unsigned short nY = UnitGetGameY(pUnit);
    __declspec(align(2)) unsigned short nX = UnitGetGameX(pUnit);
    int nUnitId = UnitGetIdEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xb3);
    sub_0000000140C75460(pClient, 0xd, 0, nUnitId, 0x13, nX, nY, nHitType, nLife);
}
