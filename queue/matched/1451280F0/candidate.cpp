// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451280F0;
struct Object_1451280F0
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};

void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_0000000145126600();   // 0x0000000145126600
void* sub_0000000145129DC0(void*, void*);   // 0x0000000145129DC0

// 0x00000001451280F0
void* sub_00000001451280F0(Object_1451280F0* pArg1)
{
    void* pLocal1 = sub_0000000145126600();
    void* pLocal2 = sub_0000000145039AC0(&pArg1->n68, (void*)" <T-");
    void* pLocal3 = pLocal1;
    return sub_0000000145039AC0(sub_0000000145129DC0(pLocal2, pLocal3), (void*)">");
}
