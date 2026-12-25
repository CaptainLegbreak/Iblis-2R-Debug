// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453F6A40;
struct Object_1453F6A40
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void* sub_0000000143C22BA0(void*, int);   // 0x0000000143C22BA0

// 0x00000001453F6A40
void* sub_00000001453F6A40(Object_1453F6A40* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n68;
    return sub_0000000143C22BA0(pLocal1, nArg2);
}
