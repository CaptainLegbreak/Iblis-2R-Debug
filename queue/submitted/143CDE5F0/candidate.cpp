// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CDE5F0;
struct Object_143CDE5F0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x0000000143CDE5F0
void* sub_0000000143CDE5F0(Object_143CDE5F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n78;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
