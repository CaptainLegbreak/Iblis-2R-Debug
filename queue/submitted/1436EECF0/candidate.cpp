// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EECF0;
struct Object_1436EECF0_1;
#pragma pack(push, 1)
struct Object_1436EECF0_1
{
    char _unk0x00[0x6C];
    long long n6C;                          // 0x6C
};
#pragma pack(pop)
struct Object_1436EECF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0

namespace OsWindow { void SetMinBoundsSize(void* pArg1, void* size); }

// 0x00000001436EECF0
void OsWindow::SetMinBoundsSize(void* pArg1, void* size)
{
    Object_1436EECF0 tLocal1;
    tLocal1.n00 = (int)size;
    tLocal1.n04 = *(int*)((char*)&size + 4);
    long long nLocal2 = *(long long*)&tLocal1;
    ((Object_1436EECF0_1*)sub_00000001436F34F0(pArg1))->n6C = nLocal2;
}
