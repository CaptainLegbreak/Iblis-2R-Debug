// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145026A30;
struct Object_145026A30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000145013BC0(void*, void*);   // 0x0000000145013BC0
void* sub_0000000145033200(void*, void*);   // 0x0000000145033200

// 0x0000000145026A30
void* sub_0000000145026A30(Object_145026A30* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000145013BC0(pLocal1, pArg2);
    return sub_0000000145033200(pLocal2, &pArg3);
}
