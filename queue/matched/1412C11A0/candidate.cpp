// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C11A0;
struct Object_1412C11A0_1;
struct Object_1412C11A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1412C11A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_00000001412ADDE0(void*, void*);   // 0x00000001412ADDE0
void* sub_00000001414DAA60(void*, void*);   // 0x00000001414DAA60
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001412C11A0
void* sub_00000001412C11A0(Object_1412C11A0* pArg1, Object_1412C11A0_1* pArg2)
{
    Object_1412C11A0* pLocal1 = pArg1;
    sub_00000001414DAA60(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n08;
    sub_00000001412ADDE0(pLocal2, &pArg2->n08);
    return pArg1;
}
