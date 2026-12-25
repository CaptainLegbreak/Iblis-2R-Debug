// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C52440;
struct Object_143C52440
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143C52660(void*, void*, void*, void*);   // 0x0000000143C52660
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C52440
void* sub_0000000143C52440(Object_143C52440* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n08;
    return sub_0000000143C52660(pLocal1, &pArg2, &nArg3, &nArg4);
}
