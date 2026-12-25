// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143058240;
struct Object_143058240_1;
struct Object_143058240_1
{
    char _unk0x00[0x38];
};
struct Object_143058240
{
    Object_143058240_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143051930(void*, void*, void*, unsigned char);   // 0x0000000143051930
void sub_0000000143064690(void*);   // 0x0000000143064690

// 0x0000000143058240
void* sub_0000000143058240(void* pArg1, Object_143058240* pArg2)
{
    sub_0000000143064690(pArg1);
    unsigned char nLocal1;
    sub_0000000143051930(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
