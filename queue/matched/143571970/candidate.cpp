// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143571970;
struct Object_143571970
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* GetAllocator();   // 0x0000000143537290
void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0

// 0x0000000143571970
void* sub_0000000143571970(Object_143571970* pArg1)
{
    sub_00000001435415B0(&pArg1->n00, GetAllocator());
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}
