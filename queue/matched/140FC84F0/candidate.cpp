// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC84F0;
struct Object_140FC84F0
{
    char _unk0x00[0x403C0];
    unsigned char n403C0;                   // 0x403C0
};

void* sub_0000000140FF8110(void*, void*);   // 0x0000000140FF8110

// 0x0000000140FC84F0
bool sub_0000000140FC84F0(Object_140FC84F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n403C0;
    return sub_0000000140FF8110(pLocal1, &nArg2) ? true : false;
}
