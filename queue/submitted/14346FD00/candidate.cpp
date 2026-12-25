// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346FD00;
struct Object_14346FD00
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001434696A0(void*);   // 0x00000001434696A0

// 0x000000014346FD00
void sub_000000014346FD00(Object_14346FD00* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p08;
    sub_00000001434696A0(pLocal1);
}
