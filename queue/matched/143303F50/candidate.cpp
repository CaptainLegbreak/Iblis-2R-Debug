// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143303F50;
struct Object_143303F50_1;
struct Object_143303F50_1
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct Object_143303F50
{
    char _unk0x00[0x18];
    Object_143303F50_1* p18;                // 0x18
    unsigned int n20;                       // 0x20
};

// 0x0000000143303F50
void* sub_0000000143303F50(Object_143303F50* pArg1)
{
    return &pArg1->p18->an10[(unsigned long long)pArg1->n20];
}
