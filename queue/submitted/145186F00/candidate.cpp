// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186F00;
struct Object_145186F00_1;
struct Object_145186F00_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct Object_145186F00
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145190E20(void*, void*);   // 0x0000000145190E20
void sub_0000000145193C40(void*);   // 0x0000000145193C40
void* sub_0000000145194620(void*, void*);   // 0x0000000145194620
void* sub_0000000145194D20(void*, void*);   // 0x0000000145194D20

// 0x0000000145186F00
void sub_0000000145186F00(Object_145186F00_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145186F00 tLocal1;
    sub_0000000145190E20(&tLocal1, pArg3);
    D2Value1414FAA90Strc(&tLocal1.n28, pArg4);
    void* pLocal2 = &pArg1->n178;
    sub_0000000145194620(sub_0000000145194D20(pLocal2, pArg2), &tLocal1);
    sub_0000000145193C40(&tLocal1);
}
