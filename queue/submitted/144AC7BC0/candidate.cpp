// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC7BC0;
struct Object_144AC7BC0
{
    void* _unk0x00[2];
};

void* sub_00000001403981F0(void*);   // 0x00000001403981F0
int sub_0000000144AC4970(void*);   // 0x0000000144AC4970
void sub_0000000144AC4990(void*, void*);   // 0x0000000144AC4990
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AC4B40(void*, void*);   // 0x0000000144AC4B40
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AC6820(void*);   // 0x0000000144AC6820

// 0x0000000144AC7BC0
void sub_0000000144AC7BC0(void* pArg1)
{
    if (sub_0000000144AC4970(pArg1) != 2)
        return;
    sub_0000000144AC6820(pArg1);
    Object_144AC7BC0 tLocal1;
    sub_00000001403981F0(&tLocal1);
    sub_0000000144AC4990(pArg1, &tLocal1);
    sub_0000000144AC4B40(pArg1, &tLocal1);
}
