// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FE600;
struct Object_1435FE600
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
bool sub_0000000143600530(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143600530

// 0x00000001435FE600
int sub_00000001435FE600(void* pArg1, void* pArg2, Object_1435FE600* pArg3)
{
    if (!sub_00000001435FE5B0(pArg1))
        return 6;
    if (!sub_0000000143600530(pArg1, pArg2, &pArg3->n00, &pArg3->n08, &pArg3->n10, &pArg3->n18, &pArg3->n20))
        return 10;
    return 0;
}
