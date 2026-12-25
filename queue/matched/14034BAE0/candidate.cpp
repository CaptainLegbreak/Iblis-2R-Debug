// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034BAE0;
struct Object_14034BAE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352C70(void*);   // 0x0000000140352C70
void* sub_00000001403556A0(void*, void*);   // 0x00000001403556A0

// 0x000000014034BAE0
void* sub_000000014034BAE0(Object_14034BAE0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403556A0(pLocal1, sub_0000000140352C70(pArg3));
    return pArg1;
}
