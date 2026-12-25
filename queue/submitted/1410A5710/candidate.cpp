// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A5710;
struct ROOM;
struct UNIT;
struct Object_1410A5710
{
    void* _unk0x00[2];
};
struct ROOM
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_0000000140386E50(void*);   // 0x0000000140386E50
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_00000001410A57C0(void*, void*, void*, unsigned char);   // 0x00000001410A57C0
void* sub_0000000141104E00(void*, void*);   // 0x0000000141104E00
void* sub_0000000141104E40(void*, void*);   // 0x0000000141104E40
void* sub_000000014110C5C0(void*, void*);   // 0x000000014110C5C0

// 0x00000001410A5710
void* sub_00000001410A5710(void* pArg1, void* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    sub_0000000141104E40(&pLocal1, nullptr);
    if (pArg3)
    {
        ROOM* pLocal2 = UnitGetRoom(pArg3);
        if (pLocal2)
        {
            Object_1410A5710 tLocal3;
            sub_000000014110C5C0(&pLocal1, sub_00000001410A57C0(pArg1, &tLocal3, pLocal2->p18, nArg4));
            sub_0000000140386E50(&tLocal3);
        }
    }
    sub_0000000141104E00(pArg2, &pLocal1);
    sub_0000000140386E50(&pLocal1);
    return pArg2;
}
