// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6A9E0;
struct Object_143C6A9E0
{
    char _unk0x00[0x30];
};

void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406011F0(void*, void*);   // 0x00000001406011F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C6A9E0
void* sub_0000000143C6A9E0(void* pArg1, void* pArg2)
{
    Object_143C6A9E0 tLocal1;
    void* pLocal2 = sub_0000000140600EA0(&tLocal1, pArg2);
    sub_00000001406011F0(pLocal2, pArg1);
    sub_00000001403A6F00(&tLocal1);
    return pArg1;
}
