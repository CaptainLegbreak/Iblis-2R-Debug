// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E17BA0;
struct Object_143E17BA0_1;
struct Object_143E17BA0_1
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
};
struct Object_143E17BA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000143E17BA0
bool sub_0000000143E17BA0(Object_143E17BA0_1* pArg1, Object_143E17BA0* pArg2)
{
    return sub_000000014034CF20(&pArg2->n00, pArg1->p00) && (!pArg2->p28 || pArg2->p28 > *pArg1->p08);
}
