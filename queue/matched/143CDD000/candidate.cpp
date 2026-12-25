// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CDD000;
struct Object_143CDD000
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000143CDD000
void* sub_0000000143CDD000(Object_143CDD000* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n60;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
