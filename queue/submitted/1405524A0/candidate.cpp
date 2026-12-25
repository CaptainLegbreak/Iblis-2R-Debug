// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct Room;
struct UNIT;
struct Unk_14010F420_UI;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
// iblis: differs the function keeps parameters of other sizes
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_000000014055F4C0(void*, void*);   // 0x000000014055F4C0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
class UISystem
{
public:
    static Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
};

// 0x00000001405524A0
bool sub_00000001405524A0()
{
    bool bLocal1 = false;
    Unk_14010F420_UI* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014040C970(pLocal2, (void*)0x5C084B9ABBD8DF60))
    {
        ROOM* pLocal3 = UnitGetRoom(UnitGetControl(sub_0000000140367E00()));
        if (pLocal3 && DungeonTestRoomTown((Room*)pLocal3))
            sub_00000001404035B0(24, 0);
        else
        {
            Unk_14010F420_UI* pLocal4 = UISystem::GetPropertyStore();
            sub_000000014055F4C0(pLocal4, (void*)0x5C084B9ABBD8DF60);
        }
        bLocal1 = true;
    }
    return bLocal1;
}
