// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FB920;
struct Object_1457FB920_1;
struct Object_1457FB920_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1457FB920
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001457FCB20(void*, void*);   // 0x00000001457FCB20
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001457FB920
bool sub_00000001457FB920(Object_1457FB920* pArg1, Object_1457FB920_1* pArg2)
{
    void* pLocal1;
    return sub_000000014034CF20(&pArg1->n00, &pArg2->n00) && (pLocal1 = &pArg1->n28, sub_00000001457FCB20(pLocal1, &pArg2->n28));
}
