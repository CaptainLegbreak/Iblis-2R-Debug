// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143287620;
struct Object_143287620_1;
struct Object_143287620_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143287620
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000143288100(void*);   // 0x0000000143288100
void* sub_00000001432C61F0(void*, void*);   // 0x00000001432C61F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143287620
void* sub_0000000143287620(Object_143287620_1* pArg1, Object_143287620* pArg2, void** pArg3)
{
    Object_143287620 tLocal1;
    sub_0000000143288100(&tLocal1);
    void** pLocal2 = pArg3;
    tLocal1.p00 = sub_00000001432C61F0(&pArg1->n08, pLocal2);
    tLocal1.p08 = *pLocal2;
    *pArg2 = tLocal1;
    return pArg2;
}
