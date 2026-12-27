// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EEC40;
struct Object_1436EEC40_1;
struct Object_1436EEC40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
#pragma pack(push, 1)
struct Object_1436EEC40_1
{
    char _unk0x00[0x4C];
    Object_1436EEC40 t4C;                   // 0x4C
};
#pragma pack(pop)

namespace OsWindow {
void ConfineCursor(void*, unsigned char);   // 0x00000001436ED300
}
bool sub_00000001436ED990(void*);   // 0x00000001436ED990
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
int sub_00000001436FEA60(void*);   // 0x00000001436FEA60
int sub_00000001436FEAA0(void*);   // 0x00000001436FEAA0
int sub_00000001436FEAE0(void*);   // 0x00000001436FEAE0
int sub_00000001436FEB10(void*);   // 0x00000001436FEB10

namespace OsWindow { void SetCursorBounds(void* pArg1, void* bounds); }

// 0x00000001436EEC40
void OsWindow::SetCursorBounds(void* pArg1, void* bounds)
{
    Object_1436EEC40 tLocal1;
    tLocal1.n00 = sub_00000001436FEAE0(bounds);
    tLocal1.n04 = sub_00000001436FEB10(bounds);
    tLocal1.n08 = sub_00000001436FEA60(bounds);
    tLocal1.n0C = sub_00000001436FEAA0(bounds);
    ((Object_1436EEC40_1*)sub_00000001436F34F0(pArg1))->t4C = tLocal1;
    if (sub_00000001436ED990(pArg1))
        OsWindow::ConfineCursor(pArg1, 1);
}
