// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F7B20;
struct Object_1457F7B20
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
void sub_00000001457F7B70(void*, void*);   // 0x00000001457F7B70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457F7B20
void sub_00000001457F7B20(Object_1457F7B20* pArg1, void* pArg2)
{
    if (!sub_0000000140A1C200(&pArg1->nB8))
        sub_00000001457F7B70(pArg1, pArg2);
}
