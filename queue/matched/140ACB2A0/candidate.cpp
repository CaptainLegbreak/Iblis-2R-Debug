// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ACB2A0;
struct Object_140ACB2A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_0000000140AB2DE0(void*, void*, void*);   // 0x0000000140AB2DE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140AB55E0(void*, void*, void*);   // 0x0000000140AB55E0
void* sub_0000000140ACB350(void*, void*, void*, void*);   // 0x0000000140ACB350

// 0x0000000140ACB2A0
void* sub_0000000140ACB2A0(void*** pArg1, void** pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_140ACB2A0 tLocal2;
    sub_0000000140ACB350(pArg1, &tLocal2, pArg2, pArg3);
    sub_0000000140AB55E0(tLocal2.p00, tLocal2.p08, pArg4);
    sub_0000000140AB2DE0(tLocal2.p08, tLocal2.p10, pArg4);
    return &(*pArg1)[nLocal1];
}
