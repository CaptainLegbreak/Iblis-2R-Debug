// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E51200;
struct Object_144E51200_1;
struct Object_144E51200_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};
struct Object_144E51200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    void* p28;                              // 0x28
    int n30;                                // 0x30
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390

// 0x0000000144E51200
void* sub_0000000144E51200(Object_144E51200* pArg1, Object_144E51200_1* pArg2)
{
    String_000000014005D040(&pArg1->n00, &pArg2->n00);
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
