// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ClassMap;
struct Object_1436F09A0;
struct Object_1436F09A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

extern ClassMap* g_000000014B085C30;   // 0x000000014B085C30
void sub_00000001436F27D0(void*);   // 0x00000001436F27D0
void sub_00000001436F2820(void*, void*);   // 0x00000001436F2820
// iblis: differs this caller does not show the class behind the pointer
extern "C" __declspec(dllimport) void ClientToScreen(void*, void*);

// 0x00000001436F09A0
void sub_00000001436F09A0(void* pArg1)
{
    ClassMap* pLocal1 = g_000000014B085C30;
    Object_1436F09A0 tLocal2;
    tLocal2.n00 = (int)pArg1;
    tLocal2.n04 = *(int*)((char*)&pArg1 + 4);
    sub_00000001436F2820(pLocal1, &tLocal2);
    ClientToScreen(pLocal1, &tLocal2);
    sub_00000001436F27D0(&tLocal2);
}
