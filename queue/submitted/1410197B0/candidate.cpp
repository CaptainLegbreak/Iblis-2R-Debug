// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410197B0;
struct Object_1410197B0
{
    char _unk0x00;
};

void* sub_00000001410140A0(void*, void*, void*);   // 0x00000001410140A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410165B0(void*);   // 0x00000001410165B0

// 0x00000001410197B0
void* sub_00000001410197B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1410197B0 tLocal1 = {};
    sub_00000001410140A0(&tLocal1, pArg2, sub_00000001410165B0(pArg1));
    return pArg2;
}
