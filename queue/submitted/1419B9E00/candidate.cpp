// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B9E00;
struct Object_1419B9E00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001419B5F00(void*, void*);   // 0x00000001419B5F00

// 0x00000001419B9E00
void* sub_00000001419B9E00(Object_1419B9E00* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n10;
    return sub_00000001419B5F00(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2);
}
