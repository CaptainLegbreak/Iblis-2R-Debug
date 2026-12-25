// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C9F070;
struct ROOM;
struct UNIT;
struct Object_140C9F070
{
    void* _unk0x00[2];
};

void sub_000000014090DCB0(void*, void*, void*);   // 0x000000014090DCB0
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140C9F070
int sub_0000000140C9F070(void* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return 0;
    Object_140C9F070 tLocal2;
    void* pLocal3;
    sub_000000014090DCB0(pLocal1, &tLocal2, &pLocal3);
    if (pLocal3)
        return 1;
    else
        return 0;
}
