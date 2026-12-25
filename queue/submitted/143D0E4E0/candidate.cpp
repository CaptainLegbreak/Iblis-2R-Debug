// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0E4E0;
struct Object_143D0E4E0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void sub_0000000143DAACD0(void*);   // 0x0000000143DAACD0

// 0x0000000143D0E4E0
void sub_0000000143D0E4E0(Object_143D0E4E0* pArg1)
{
    if (pArg1->p18)
        sub_0000000143DAACD0(pArg1->p18);
}
