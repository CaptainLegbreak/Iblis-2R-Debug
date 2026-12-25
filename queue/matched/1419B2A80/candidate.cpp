// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B2A80;
struct Object_1419B2A80
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001419B21A0(void*);   // 0x00000001419B21A0
void* sub_00000001419B3D50(void*);   // 0x00000001419B3D50

// 0x00000001419B2A80
void* sub_00000001419B2A80(Object_1419B2A80* pArg1)
{
    sub_00000001419B21A0(pArg1);
    sub_00000001419B3D50(&pArg1->n38);
    return pArg1;
}
