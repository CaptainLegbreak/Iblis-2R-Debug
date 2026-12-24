// Starting point from Iblis-2R, Release 0x1400DE4F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnitStrc
{
    int dwUnitType;
};

#pragma pack(push, 1)
struct UnitPacket_1400DE4F0
{
    unsigned char header;
    unsigned char type;
    int id;
    unsigned char mode;
    unsigned short x;
    unsigned short y;
};
#pragma pack(pop)

extern unsigned char g_0000000141C78ABF;
void* sub_0000000140236D60(int, int);
D2UnitStrc* sub_00000001403A1A30(void*, int, int, int, int, int, int, bool); // 0x00000001403A1A30
void sub_00000001400CC6B0(D2UnitStrc*);

// 0x00000001404F2C10
void sub_00000001404F2C10_HandleUnitPacket(const UnitPacket_1400DE4F0* packet)
{
    int type = packet->type;
    int id = packet->id;
    int x = packet->x;
    int y = packet->y;
    int mode = packet->mode;
    void* context = sub_0000000140236D60(g_0000000141C78ABF, type);
    if (context)
    {
        D2UnitStrc* unit = sub_00000001403A1A30(context, id, mode, x, y, type, 0, false);
        if (unit && unit->dwUnitType == 1)
            sub_00000001400CC6B0(unit);
    }
}
