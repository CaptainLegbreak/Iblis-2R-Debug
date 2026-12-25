// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405040D0;
struct Object_1405040D0
{
    void* _unk0x00[2];
};

void* sub_00000001405031A0(void*);   // 0x00000001405031A0
void* sub_00000001405047C0(void*, void*);   // 0x00000001405047C0
void* sub_00000001405052A0(void*, void*);   // 0x00000001405052A0

// 0x00000001405040D0
void* sub_00000001405040D0(void* pArg1, void* pArg2)
{
    Object_1405040D0 tLocal1;
    sub_00000001405047C0(&tLocal1, sub_00000001405031A0(pArg1));
    sub_00000001405052A0(pArg1, sub_00000001405031A0(pArg2));
    return sub_00000001405052A0(pArg2, sub_00000001405031A0(&tLocal1));
}
