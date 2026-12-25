// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECAA80;
struct Object_143ECAA80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40

// 0x0000000143ECAA80
void* sub_0000000143ECAA80(Object_143ECAA80* pArg1)
{
    Object_143ECAA80* pLocal1 = pArg1;
    sub_000000014060BB40(pLocal1, nullptr);
    pArg1->n10 = 0;
    return pArg1;
}
