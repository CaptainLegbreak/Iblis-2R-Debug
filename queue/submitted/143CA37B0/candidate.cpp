// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA37B0;
struct Object_143CA37B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_0000000143CA3510(void*);   // 0x0000000143CA3510
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CA37B0
void* sub_0000000143CA37B0(Object_143CA37B0* pArg1)
{
    if (sub_00000001403C2DA0(&pArg1->n10))
        sub_0000000143CA3510(pArg1);
    return sub_00000001403B8000(&pArg1->n10);
}
