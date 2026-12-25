// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406782A0;
struct Object_1406782A0_1;
struct Object_1406782A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_1406782A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140668DC0(void*, void*);   // 0x0000000140668DC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406751B0(void*, void*);   // 0x00000001406751B0

// 0x00000001406782A0
void* sub_00000001406782A0(Object_1406782A0* pArg1, Object_1406782A0_1* pArg2)
{
    Object_1406782A0* pLocal1 = pArg1;
    sub_00000001406751B0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140668DC0(pLocal2, &pArg2->n20);
    return pArg1;
}
