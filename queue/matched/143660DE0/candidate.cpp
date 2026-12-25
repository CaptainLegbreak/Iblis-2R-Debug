// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143660DE0;
struct Object_143660DE0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143663850(void*, void*);   // 0x0000000143663850

// 0x0000000143660DE0
void* sub_0000000143660DE0(void** pArg1, Object_143660DE0* pArg2)
{
    void* pLocal1 = (void*)-1;
    *pArg1 = sub_0000000143663850(&pArg2->n00, &pLocal1);
    return pArg1;
}
