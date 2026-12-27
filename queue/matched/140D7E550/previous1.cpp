// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140C9BA40;
struct Object_140D7EB40_2;
struct ROOM;
struct UNIT;
struct Object_140D7E550;
struct Object_140D7E550
{
    char _unk0x00[0x101];
    E8 n101;                            // 0x101
};

int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40
void* sub_0000000140D7EB40(Object_140D7EB40_2*, void*, unsigned char, int);   // 0x0000000140D7EB40
void SUNITPROXY_CountPlayersInLevel(void*, void*, void*);   // 0x0000000140D7EC30

struct Frame_140D7E550_1
{
    unsigned char nLocal6;
    unsigned char nLocal5;
};

struct Frame_140D7E550_2
{
    int nLocal4;
    int nLocal3;
    void* pLocal1;
};

// 0x0000000140D7E550
void sub_0000000140D7E550(Object_140D7E550* pArg1, void* pArg2)
{
    Frame_140D7E550_1 tFrame1;
    Frame_140D7E550_2 tFrame2;
    if (pArg1->n101 == (E8)3)
    {
        return;
    }
    tFrame2.pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (tFrame2.pLocal1)
    {
        int nLocal2 = RoomGetLevelID(tFrame2.pLocal1);
        tFrame2.nLocal3 = 0;
        tFrame2.nLocal4 = nLocal2;
        tFrame1.nLocal5 = 0;
        tFrame1.nLocal6 = 0;
        switch (nLocal2)
        {
        case 1:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 0;
            break;
        }
        case 40:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 1;
            break;
        }
        case 75:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 2;
            break;
        }
        case 103:
        {
            tFrame1.nLocal6 = 1;
            tFrame1.nLocal5 = 3;
        }
        }
        if (tFrame1.nLocal6)
        {
            sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))SUNITPROXY_CountPlayersInLevel, &tFrame2.nLocal4);
            --tFrame2.nLocal3;
            sub_0000000140D7EB40((Object_140D7EB40_2*)pArg1, pArg2, tFrame1.nLocal5, !tFrame2.nLocal3);
        }
    }
}
