// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8DC80;
struct Object_143C8DC80
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_0000000143DBCB60(void*, void*);   // 0x0000000143DBCB60

// 0x0000000143C8DC80
void sub_0000000143C8DC80(Object_143C8DC80* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n30;
    sub_0000000143DBCB60(pLocal1, pArg2);
}
