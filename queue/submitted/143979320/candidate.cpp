// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143979320;
struct Object_143979320_1;
struct Object_143979320_2;
struct Object_143979320_2
{
    char _unk0x00[0x58];
    bool b58;                               // 0x58
};
struct Object_143979320_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143979320
{
    char _unk0x00[0x8];
    Object_143979320_1* p08;                // 0x08
};

void* sub_0000000143981350(void*, void*);   // 0x0000000143981350

// 0x0000000143979320
bool sub_0000000143979320(Object_143979320* pArg1, int nArg2)
{
    return (*(Object_143979320_2**)sub_0000000143981350(&pArg1->p08->n48, (void*)(long long)nArg2))->b58;
}
