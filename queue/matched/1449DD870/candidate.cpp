// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DD870;
struct Object_1449DD870
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
int sub_0000000144AA7900(void*, void*);   // 0x0000000144AA7900

// 0x00000001449DD870
int sub_00000001449DD870(Object_1449DD870** pArg1, void* pArg2)
{
    return sub_0000000144AA7900(pArg2, (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&(*pArg1)->n2A8));
}
