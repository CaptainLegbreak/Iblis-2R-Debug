// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D83470;
struct Object_143D83470_1;
struct Object_143D83470_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xFF];
    void* p130;                             // 0x130
};
struct Object_143D83470
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xFF];
    void* p130;                             // 0x130
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000143C691A0(void*, void*);   // 0x0000000143C691A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D83470
void* sub_0000000143D83470(Object_143D83470* pArg1, Object_143D83470_1* pArg2)
{
    Object_143D83470* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    void* pLocal2 = &pArg1->n30;
    sub_0000000143C691A0(pLocal2, &pArg2->n30);
    pArg1->p130 = pArg2->p130;
    return pArg1;
}
