// Starting point from Iblis-2R, Release 0x1400E5620 (another build of the same source): right about what the function does, not about Debug's exact form.
void sub_00000001404BAA00(int nIndex, int nValue);   // 0x00000001404BAA00
extern int g_0000000141C813C0;
extern unsigned short g_000000014189D814;

#pragma pack(push, 1)
struct Packet_1400E5620
{
    unsigned char nCmd;      // 0x00
    unsigned short nId;      // 0x01
    int nValue;              // 0x03
};
#pragma pack(pop)

// Stores the packet's values and resets five entries when the id is unset.
// 0x00000001404FAE20
void sub_00000001404FAE20(Packet_1400E5620* pPacket)
{
    int nValue = pPacket->nValue;
    unsigned short nId = pPacket->nId;
    g_000000014189D814 = nId;
    g_0000000141C813C0 = nValue;
    if (nId == 0xFFFF)
    {
        sub_00000001404BAA00(0xB, 0);
        sub_00000001404BAA00(8, 0);
        sub_00000001404BAA00(0x18, 0);
        sub_00000001404BAA00(0x15, 0);
        sub_00000001404BAA00(0x2B, 0);
    }
}
