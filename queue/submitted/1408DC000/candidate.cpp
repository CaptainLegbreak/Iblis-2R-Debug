// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DC000;
struct Object_1408DC000_1;
struct Object_1408DC000_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1408DC000
{
    void* _unk0x00[2];
};

void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x00000001408DC000
int sub_00000001408DC000(void* pArg1)
{
    Object_1408DC000 tLocal1;
    return ((Object_1408DC000_1*)GetRect(pArg1, &tLocal1))->n0C;
}
