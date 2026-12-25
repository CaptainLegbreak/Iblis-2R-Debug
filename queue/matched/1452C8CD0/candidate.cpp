// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C8CD0;
struct Object_1452C8CD0
{
    void* _unk0x00[18];
};

void* sub_00000001452C13E0(void*, void*);   // 0x00000001452C13E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001452C28A0(void*);   // 0x00000001452C28A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452C2DC0(void*, void*);   // 0x00000001452C2DC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452C8CD0
void sub_00000001452C8CD0(void* pArg1, void* pArg2)
{
    Object_1452C8CD0 tLocal1;
    sub_00000001452C2DC0(pArg1, sub_00000001452C13E0(&tLocal1, pArg2));
    sub_00000001452C28A0(&tLocal1);
}
