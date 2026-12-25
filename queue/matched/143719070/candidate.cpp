// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143719070;
struct Object_143719070
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143718450(void*);   // 0x0000000143718450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143719070
int sub_0000000143719070(void* pArg1, Object_143719070* pArg2)
{
    return (void*)sub_0000000143718450(pArg1) >= (void*)(&pArg2->n20) ? 1 : 0;
}
