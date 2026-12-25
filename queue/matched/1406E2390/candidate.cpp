// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406E2390;
struct Object_1406E2390_1;
struct Object_1406E2390_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_1406E2390
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};

void* sub_00000001406E3240(void*, void*);   // 0x00000001406E3240
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406E2390
void* sub_00000001406E2390(Object_1406E2390* pArg1, Object_1406E2390_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001406E3240(pLocal1, &pArg2->n08);
    pArg1->p18 = pArg2->p18;
    return pArg1;
}
