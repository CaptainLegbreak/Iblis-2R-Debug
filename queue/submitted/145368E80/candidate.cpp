// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145368E80;
struct Object_145368E80
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

void sub_0000000145368CA0(void*);   // 0x0000000145368CA0
void sub_0000000145368D50(void*);   // 0x0000000145368D50

// 0x0000000145368E80
void sub_0000000145368E80(Object_145368E80* pArg1)
{
    if (pArg1->n44 & 4)
    {
        sub_0000000145368D50(pArg1);
        return;
    }
    sub_0000000145368CA0(pArg1);
}
