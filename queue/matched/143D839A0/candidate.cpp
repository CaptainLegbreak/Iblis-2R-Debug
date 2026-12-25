// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D839A0;
struct Object_143D839A0_1;
struct Object_143D839A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xFF];
    void* p130;                             // 0x130
};
struct Object_143D839A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0xFF];
    void* p130;                             // 0x130
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000143C69D60(void*, void*);   // 0x0000000143C69D60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D839A0
void* sub_0000000143D839A0(Object_143D839A0* pArg1, Object_143D839A0_1* pArg2)
{
    String_000000014005D040(&pArg1->n00, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    sub_0000000143C69D60(&pArg1->n30, &pArg2->n30);
    pArg1->p130 = pArg2->p130;
    return pArg1;
}
