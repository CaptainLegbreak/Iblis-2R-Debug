// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14512A180;
struct Object_14512A180
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001450D7350(void*, unsigned char);   // 0x00000001450D7350

// 0x000000014512A180
void* sub_000000014512A180(Object_14512A180* pArg1, unsigned char* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    return sub_00000001450D7350(pLocal1, *pArg2);
}
