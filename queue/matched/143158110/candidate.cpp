// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143158110;
struct Object_143158110
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_000000014315A760(void*, void*, unsigned char);   // 0x000000014315A760

// 0x0000000143158110
void* sub_0000000143158110(Object_143158110* pArg1, unsigned char nArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_000000014315A760(pLocal1, pArg1->p08, nArg2);
    return pArg1;
}
