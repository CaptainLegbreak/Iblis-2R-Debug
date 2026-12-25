// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8FF0;
struct Object_1443C8FF0
{
    char _unk0x00[0xC];
    bool ab0C[1];                           // 0x0C
};

int sub_00000001443C8F60(void*);   // 0x00000001443C8F60

// 0x00000001443C8FF0
bool sub_00000001443C8FF0(Object_1443C8FF0* pArg1, void* pArg2)
{
    return pArg1->ab0C[sub_00000001443C8F60(pArg2)];
}
