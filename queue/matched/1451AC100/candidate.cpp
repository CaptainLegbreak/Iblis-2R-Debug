// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451AC100;
struct Object_1451AC100
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

int sub_00000001451AF220(void*, void*);   // 0x00000001451AF220

// 0x00000001451AC100
int sub_00000001451AC100(Object_1451AC100* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nA8;
    return sub_00000001451AF220(pLocal1, &pArg2);
}
