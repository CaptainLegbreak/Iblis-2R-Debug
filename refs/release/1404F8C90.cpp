// Starting point from Iblis-2R, Release 0x1400E3300 (another build of the same source): right about what the function does, not about Debug's exact form.
extern unsigned char g_0000000141C78ABF;
void* sub_0000000140236D60(int nFirst, int nSecond);
struct D2UnitStrc;
D2UnitStrc* sub_00000001403A1A30(void* pUnit, int nId, int nClassId, int nX, int nY, int nType, int nMode, bool bFlag);   // 0x00000001403A1A30
struct Unit;
void sub_000000014023AA50(Unit* unit,const char* name);

#pragma pack(push, 1)
// A packet that creates an object and fills it from the packet's data block.
struct Packet_1400E3300
{
    unsigned char nCommand;             // 0x00
    int nId;                            // 0x01
    unsigned char nType;                // 0x05
    unsigned char aData[0x3D];          // 0x06
    unsigned short n43;                 // 0x43
    unsigned short n45;                 // 0x45
};
#pragma pack(pop)

// 0x00000001404F8C90
void sub_00000001404F8C90(const Packet_1400E3300* pPacket)
{
    int nId = pPacket->nId;
    unsigned short n43 = pPacket->n43;
    unsigned short n45 = pPacket->n45;
    unsigned char nType = pPacket->nType;
    void* pOwner = sub_0000000140236D60(g_0000000141C78ABF, 0);
    if (!pOwner)
        return;
    void* pObject = ((void*)sub_00000001403A1A30(pOwner, nId, nType, n43, n45, 0, 0, false));
    if (pObject)
        sub_000000014023AA50((Unit*)pObject, (const char*)pPacket->aData);
}
