// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8AB30;
struct Object_143C8AB30
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000143D8BC60(void*);   // 0x0000000143D8BC60

// 0x0000000143C8AB30
bool sub_0000000143C8AB30(Object_143C8AB30* pArg1)
{
    bool bLocal1 = false;
    bLocal1 = sub_0000000143D8BC60(&pArg1->n00);
    return bLocal1;
}
