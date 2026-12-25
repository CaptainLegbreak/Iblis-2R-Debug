// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452B08F0;
struct Object_1452B08F0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

bool sub_00000001451DE230(void*);   // 0x00000001451DE230
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452B08F0
bool sub_00000001452B08F0(Object_1452B08F0* pArg1)
{
    return !sub_00000001451DE230(pArg1->p20);
}
