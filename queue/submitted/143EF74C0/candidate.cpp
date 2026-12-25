// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF74C0;
struct Object_143EF74C0
{
    char _unk0x00[0xEC];
    unsigned char nEC;                      // 0xEC
};

void* sub_00000001415B85C0(void*, void*, void*);   // 0x00000001415B85C0
void* sub_00000001415B87C0(void*);   // 0x00000001415B87C0
void* sub_00000001415B87D0(void*);   // 0x00000001415B87D0
void* sub_00000001415B87E0(void*);   // 0x00000001415B87E0

// 0x0000000143EF74C0
void* sub_0000000143EF74C0(Object_143EF74C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001415B87C0(&pArg1->nEC);
    void* pLocal2 = sub_00000001415B87E0(pArg2);
    void* pLocal3 = sub_00000001415B87D0(pArg2);
    return sub_00000001415B85C0(pLocal3, pLocal2, pLocal1);
}
