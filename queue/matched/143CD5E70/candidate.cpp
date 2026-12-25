// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5E70;
struct Object_143CD5E70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000143CD5640(void*);   // 0x0000000143CD5640

// 0x0000000143CD5E70
void* sub_0000000143CD5E70(Object_143CD5E70* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    sub_0000000143CD5640(&pArg1->n0C);
    return pArg1;
}
