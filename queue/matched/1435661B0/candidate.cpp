// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435661B0;
struct Object_1435661B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
};

void* sub_0000000143537290();   // 0x0000000143537290
void* sub_0000000143566010(void*, void*);   // 0x0000000143566010

// 0x00000001435661B0
void* sub_00000001435661B0(Object_1435661B0* pArg1)
{
    sub_0000000143566010(&pArg1->n00, sub_0000000143537290());
    pArg1->n30 = 1;
    pArg1->n31 = 16;
    return pArg1;
}
