// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14169DF40;
struct Object_14169DF40_1;
struct Object_14169DF40_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_14169DF40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390

// 0x000000014169DF40
void* sub_000000014169DF40(Object_14169DF40* pArg1, Object_14169DF40_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    return pArg1;
}
