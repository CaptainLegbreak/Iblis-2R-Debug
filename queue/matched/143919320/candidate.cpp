// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143919320;
struct Object_143919320_1;
struct Object_143919320_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143919320
{
    void* _unk0x00[2];
};

void* sub_0000000143882120(void*, void*, void*);   // 0x0000000143882120

// 0x0000000143919320
void* sub_0000000143919320(void* pArg1, void* pArg2)
{
    Object_143919320 tLocal1;
    return &(*(Object_143919320_1**)sub_0000000143882120(pArg1, &tLocal1, pArg2))->n48;
}
