// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412A05A0;
struct Object_1412A05A0_1;
struct Object_1412A05A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x12F];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    int n140;                               // 0x140
    int n144;                               // 0x144
};
struct Object_1412A05A0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0xF];
    int n140;                               // 0x140
    int n144;                               // 0x144
};

void* sub_0000000141062F40(void*, void*);   // 0x0000000141062F40
void* sub_00000001412BFDE0(void*, void*);   // 0x00000001412BFDE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001412A05A0
void* sub_00000001412A05A0(Object_1412A05A0* pArg1, Object_1412A05A0_1* pArg2)
{
    Object_1412A05A0* pLocal1 = pArg1;
    sub_00000001412BFDE0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n130;
    sub_0000000141062F40(pLocal2, &pArg2->n130);
    pArg1->n140 = pArg2->n140;
    pArg1->n144 = pArg2->n144;
    return pArg1;
}
