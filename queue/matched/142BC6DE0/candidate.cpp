// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC6DE0;
struct Object_142BC6DE0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001406DBE20(void*);   // 0x00000001406DBE20
void* sub_0000000142C36A30(void*);   // 0x0000000142C36A30
void* sub_0000000142CCD5E0(void*);   // 0x0000000142CCD5E0

// 0x0000000142BC6DE0
void* sub_0000000142BC6DE0(void** pArg1, Object_142BC6DE0* pArg2)
{
    *pArg1 = *(void**)sub_0000000142C36A30(&pArg2->n00);
    sub_00000001406DBE20(sub_0000000142CCD5E0(pArg2));
    sub_0000000142CCD5E0(pArg1);
    return pArg1;
}
