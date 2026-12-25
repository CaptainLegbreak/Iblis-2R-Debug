// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AEA60;
struct Object_1406AEA60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001406AE800(void*);   // 0x00000001406AE800

// 0x00000001406AEA60
void* sub_00000001406AEA60(Object_1406AEA60* pArg1)
{
    sub_00000001406AE800(&pArg1->n10);
    return pArg1;
}
