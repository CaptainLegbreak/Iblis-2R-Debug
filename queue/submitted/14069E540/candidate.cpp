// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E540;
struct Object_14069E540_1;
struct Object_14069E540_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14069E540
{
    void* _unk0x00[2];
};

void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x000000014069E540
int sub_000000014069E540(void* pArg1)
{
    Object_14069E540 tLocal1;
    return ((Object_14069E540_1*)GetRect(pArg1, &tLocal1))->n04;
}
