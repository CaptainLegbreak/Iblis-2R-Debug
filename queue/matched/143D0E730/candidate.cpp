// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0E730;
struct Object_143D0E730
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_0000000143DAAFF0(void*);   // 0x0000000143DAAFF0

// 0x0000000143D0E730
void sub_0000000143D0E730(Object_143D0E730* pArg1)
{
    if (!pArg1->p18)
        return;
    sub_0000000143DAAFF0(pArg1->p18);
}
