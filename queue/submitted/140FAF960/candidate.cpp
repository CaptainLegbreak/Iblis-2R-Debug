// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FAF960;
struct Object_140FAF960_1;
struct Object_140FAF960_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
};
struct Object_140FAF960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    void* p30;                              // 0x30
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x0000000140FAF960
void* sub_0000000140FAF960(Object_140FAF960* pArg1, Object_140FAF960_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    pArg1->p30 = pArg2->p30;
    return pArg1;
}
