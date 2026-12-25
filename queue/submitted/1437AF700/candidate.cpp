// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AF700;
struct Object_1437AF700
{
    char _unk0x00[0x618];
    unsigned char n618;                     // 0x618
    char _unk0x619[0x7];
    unsigned char n620;                     // 0x620
    char _unk0x621[0x27];
    void* p648;                             // 0x648
    unsigned char n650;                     // 0x650
    unsigned char n651;                     // 0x651
};

void* sub_00000001437AF680(void*, void*);   // 0x00000001437AF680

// 0x00000001437AF700
void* sub_00000001437AF700(Object_1437AF700* pArg1)
{
    pArg1->n618 = 0;
    void* pLocal1 = &pArg1->n620;
    sub_00000001437AF680(pLocal1, nullptr);
    pArg1->p648 = nullptr;
    pArg1->n650 = 0;
    pArg1->n651 = 0;
    return pArg1;
}
