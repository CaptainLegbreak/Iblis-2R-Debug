// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E7940;
struct Object_1410E7940
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void sub_000000014068BA20(void*, void*, int);   // 0x000000014068BA20
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001410E79F0(void*, void*, int);   // 0x00000001410E79F0
void* sub_000000014112A030(void*, int);   // 0x000000014112A030

// 0x00000001410E7940
void* sub_00000001410E7940(Object_1410E7940* pArg1, void* pArg2, int nArg3)
{
    sub_00000001410E79F0(pArg1, pArg2, nArg3);
    void* pLocal1 = &pArg1->n68;
    sub_000000014068BA20(pLocal1, pArg2, nArg3);
    return sub_000000014112A030(pArg1, nArg3);
}
