// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EDB50;
struct Object_1436EDB50
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x50];
    int n7C;                                // 0x7C
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F3590(void*);   // 0x00000001436F3590
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);

// 0x00000001436EDB50
bool sub_00000001436EDB50(void* pArg1)
{
    Object_1436EDB50* pLocal1 = (Object_1436EDB50*)sub_00000001436F3590(pArg1);
    void* pLocal2 = sub_0000000140340ED0(pArg1);
    int nLocal3 = pLocal1->n7C == 0 ? GetWindowLongW(pLocal2, -16) : pLocal1->n28;
    return (nLocal3 & 0xC00000) != 0;
}
