// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A0650;
struct Object_1412A0650
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    int n140;                               // 0x140
    int n144;                               // 0x144
};

void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void* sub_0000000141065160(void*, void*);   // 0x0000000141065160

// 0x00000001412A0650
void* sub_00000001412A0650(Object_1412A0650* pArg1, void* pArg2, void* pArg3, int* pArg4, int* pArg5)
{
    Object_1412A0650* pLocal1 = pArg1;
    sub_0000000141065160(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n130;
    sub_0000000141062FF0(pLocal2, pArg3);
    pArg1->n140 = *pArg4;
    pArg1->n144 = *pArg5;
    return pArg1;
}
