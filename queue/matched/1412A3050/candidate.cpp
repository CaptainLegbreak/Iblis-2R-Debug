// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A3050;
struct Object_1412A3050
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    int n140;                               // 0x140
};

void* sub_0000000141065160(void*, void*);   // 0x0000000141065160
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0

// 0x00000001412A3050
void* sub_00000001412A3050(Object_1412A3050* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    Object_1412A3050* pLocal1 = pArg1;
    sub_0000000141065160(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n130;
    sub_00000001412B20C0(pLocal2, pArg3);
    pArg1->n140 = *pArg4;
    return pArg1;
}
