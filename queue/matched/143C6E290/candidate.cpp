// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C6E290;
struct Object_143C6E290
{
    char _unk0x00[0x70D0];
    unsigned char n70D0;                    // 0x70D0
};

void sub_0000000143D4FBD0(void*, void*);   // 0x0000000143D4FBD0

// 0x0000000143C6E290
void sub_0000000143C6E290(Object_143C6E290* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n70D0;
    sub_0000000143D4FBD0(pLocal1, pArg2);
}
