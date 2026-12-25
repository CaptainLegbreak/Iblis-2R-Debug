// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E2ABD0;
struct Object_143E2ABD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143E25BA0(void*);   // 0x0000000143E25BA0
void* sub_0000000143E2BA00(void*, void*);   // 0x0000000143E2BA00

// 0x0000000143E2ABD0
void* sub_0000000143E2ABD0(Object_143E2ABD0* pArg1, unsigned char* pArg2, void* pArg3)
{
    pArg1->n00 = *pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000143E2BA00(pLocal1, sub_0000000143E25BA0(pArg3));
    return pArg1;
}
