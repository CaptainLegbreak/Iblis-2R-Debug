// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C7AFA0;
struct Object_143C7AFA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void sub_0000000143C7A560(void*);   // 0x0000000143C7A560

// 0x0000000143C7AFA0
void* sub_0000000143C7AFA0(Object_143C7AFA0* pArg1)
{
    sub_0000000143C7A560(&pArg1->n08);
    sub_00000001403FBB10(&pArg1->n10);
    return pArg1;
}
