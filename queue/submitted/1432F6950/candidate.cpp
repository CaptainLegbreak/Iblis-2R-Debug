// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F6950;
struct Object_1432F6950_1;
struct Object_1432F6950_1
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};
struct Object_1432F6950
{
    char _unk0x00[0x20];
    Object_1432F6950_1* p20;                // 0x20
    char _unk0x28[0x30];
    void* p58;                              // 0x58
};

void sub_00000001432C74C0(void*, unsigned char, void*, void*);   // 0x00000001432C74C0

// 0x00000001432F6950
void sub_00000001432F6950(Object_1432F6950* pArg1, unsigned char nArg2)
{
    sub_00000001432C74C0(pArg1->p20->p80, nArg2, pArg1->p58, nullptr);
}
