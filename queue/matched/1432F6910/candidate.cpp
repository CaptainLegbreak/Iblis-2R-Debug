// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F6910;
struct Object_1432F6910_1;
struct Object_1432F6910_1
{
    char _unk0x00[0x80];
    void* p80;                              // 0x80
};
struct Object_1432F6910
{
    char _unk0x00[0x20];
    Object_1432F6910_1* p20;                // 0x20
};

void sub_00000001432C7420(void*, void*);   // 0x00000001432C7420

// 0x00000001432F6910
void sub_00000001432F6910(Object_1432F6910* pArg1, void* pArg2)
{
    sub_00000001432C7420(pArg1->p20->p80, pArg2);
}
