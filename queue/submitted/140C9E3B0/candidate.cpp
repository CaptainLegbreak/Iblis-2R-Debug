// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};

void* sub_000000014090C5E0(void*);   // 0x000000014090C5E0
// iblis: differs the pointer types here are ours, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001409E8DC0(D2DynamicPathStrc*);   // 0x00000001409E8DC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8DF0(D2DynamicPathStrc*);   // 0x00000001409E8DF0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140C9E3B0
void* sub_0000000140C9E3B0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    void* pLocal2 = sub_00000001409E8DC0((D2DynamicPathStrc*)pLocal1);
    int nLocal3 = RoomGetLevelID(UnitGetRoom(pArg2));
    if (nLocal3 != 0)
    {
        bool bLocal4 = DrlgGetActNum(pArg1->gameVersion, nLocal3);
        void* pLocal5 = &pArg1->n190;
        void* pLocal6 = sub_000000014090C5E0(*(void**)sub_0000000140BA3D00(pLocal5, (void*)(unsigned long long)bLocal4));
        while (pLocal6)
        {
            if (pLocal6 == pLocal2)
                return pLocal2;
            pLocal6 = sub_000000014090DF40(pLocal6);
        }
    }
    sub_00000001409E8DF0((D2DynamicPathStrc*)pLocal1);
    return nullptr;
}
