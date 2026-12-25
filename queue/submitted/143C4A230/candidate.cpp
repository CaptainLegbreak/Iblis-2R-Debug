// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C4A230;
struct Object_143C4A230
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143C49D70(void*, int);   // 0x0000000143C49D70

// 0x0000000143C4A230
void* sub_0000000143C4A230(Object_143C4A230* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n18;
    return sub_0000000143C49D70(pLocal1, nArg2);
}
