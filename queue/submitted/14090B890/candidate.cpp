// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090B890;
struct Object_14090B890_1;
struct Object_14090B890_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14090B890
{
    char _unk0x00[0x8];
    Object_14090B890_1* p08;                // 0x08
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001409105C0(void*);   // 0x00000001409105C0
void* sub_0000000140910C90(void*);   // 0x0000000140910C90
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x000000014090B890
void* DungeonGetRoomFloorTiles(Object_14090B890* pArg1, int* pArg2)
{
    Object_14090B890* pLocal1 = pArg1;
    if (!pLocal1 || !pLocal1->p08)
    {
        if (!pLocal1)
            DebugTrace((char const*)"DungeonGetRoomFloorTiles()  ptRoom:nullptr");
        else
            DebugTrace((char const*)"DungeonGetRoomFloorTiles()  ptRoom:%p  ptRoom->ptTiles:%p", pLocal1, pLocal1->p08);
        *pArg2 = 0;
        return nullptr;
    }
    *pArg2 = sub_00000001403D26B0(sub_0000000140910C90(&pLocal1->p08->n20));
    return sub_00000001409105C0(&pLocal1->p08->n20);
}
