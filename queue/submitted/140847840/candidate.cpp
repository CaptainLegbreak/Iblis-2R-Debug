// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140847840;
struct Object_140847840_1;
struct Object_140847840_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140847840
{
    void* _unk0x00[2];
};

void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x0000000140847840
int sub_0000000140847840(void* pArg1)
{
    Object_140847840 tLocal1;
    return ((Object_140847840_1*)GetRect(pArg1, &tLocal1))->n08;
}
