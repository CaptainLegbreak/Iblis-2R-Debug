// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143532600;
struct Object_143532600_1;
struct Object_143532600_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143532600
{
    void* _unk0x00[2];
};

int sub_00000001435325D0(void*, void*);   // 0x00000001435325D0

// 0x0000000143532600
void* sub_0000000143532600(void* pArg1, Object_143532600_1* pArg2)
{
    Object_143532600 tLocal1;
    return (void*)(unsigned long long)(unsigned int)sub_00000001435325D0(&tLocal1, &pArg2->n00);
}
