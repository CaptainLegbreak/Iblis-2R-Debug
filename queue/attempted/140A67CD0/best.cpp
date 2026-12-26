// Tells whether a unit on a path may go round what is in front of it: looks three tiles ahead, an eighth of a turn aside, for a free line.
// iblis: std:c++17
struct D2RoomStrc;
struct D2Vector
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};
struct D2CoordStrc_140A67CD0
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
#pragma pack(push, 1)
struct D2PathStrc_140A67CD0
{
    char _unk0x00[0x20];
    D2RoomStrc* hRoom;                      // 0x20
    char _unk0x28[0x34];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
    char _unk0x68[0x26];
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    char _unk0x96[0x196];
    D2Vector t22C;                          // 0x22C
};
#pragma pack(pop)

D2Vector sub_0000000140388AC0(float fFactor, const D2Vector& tVector);   // 0x0000000140388AC0
D2Vector sub_000000014040E7A0(const D2Vector& tVector, float fFactor);   // 0x000000014040E7A0
D2Vector sub_000000014040E800(const D2Vector& tFirst, const D2Vector& tSecond);   // 0x000000014040E800
float bcAbs(float);   // 0x000000014041B140
D2Vector sub_0000000140531CE0(const D2Vector& tVector, float fDivisor);   // 0x0000000140531CE0
D2Vector sub_0000000140534B80(const D2Vector& tVector);   // 0x0000000140534B80
const float& sub_0000000140547790(const float& fFirst, const float& fSecond);   // 0x0000000140547790
D2CoordStrc_140A67CD0 sub_00000001409E8CC0(D2PathStrc_140A67CD0* ptPath);   // 0x00000001409E8CC0
int sub_0000000140A35960(D2RoomStrc*, unsigned short, unsigned short, unsigned short*, unsigned short*, int, int);   // 0x0000000140A35960
D2Vector sub_0000000140A67C10(D2Vector tVector, float fAngle);   // 0x0000000140A67C10
D2Vector sub_0000000140B085C0(D2CoordStrc_140A67CD0 tCoord);   // 0x0000000140B085C0
D2CoordStrc_140A67CD0 sub_0000000140B08610(D2Vector tVector);   // 0x0000000140B08610

// 0x0000000140A67CD0
bool sub_0000000140A67CD0(D2PathStrc_140A67CD0* ptPath)
{
    const float fAngle = 0.785398185f;
    D2Vector tDirection = { (float)ptPath->n8E, (float)ptPath->n92 };
    tDirection = sub_0000000140534B80(tDirection);
    D2Vector tAside = sub_0000000140A67C10(tDirection, fAngle);
    D2Vector tStart = sub_000000014040E800(sub_0000000140B085C0(sub_00000001409E8CC0(ptPath)), sub_0000000140531CE0(sub_000000014040E7A0(tAside, 1.0f), sub_0000000140547790(bcAbs(tAside.fX), bcAbs(tAside.fY))));
    D2Vector tAhead = sub_0000000140A67C10(ptPath->t22C, fAngle);
    const float fDistance = 3.0f;
    D2Vector tEnd = sub_000000014040E800(tStart, sub_0000000140388AC0(fDistance, sub_0000000140531CE0(sub_000000014040E7A0(tAhead, 1.0f), sub_0000000140547790(bcAbs(tAhead.fX), bcAbs(tAhead.fY)))));
    D2CoordStrc_140A67CD0 tFrom = sub_0000000140B08610(tStart);
    D2CoordStrc_140A67CD0 tTo = sub_0000000140B08610(tEnd);
    return sub_0000000140A35960(ptPath->hRoom, tFrom.nX, tFrom.nY, &tTo.nX, &tTo.nY, ptPath->n5C, ptPath->n64) ? true : false;
}
