// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A3130;
struct Object_1457A3130
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001457A2F30(void*);   // 0x00000001457A2F30

// 0x00000001457A3130
void sub_00000001457A3130(Object_1457A3130* pArg1)
{
    if (pArg1->p38 != sub_000000014035DD10())
        sub_00000001403965F0(pArg1->p38);
    sub_00000001457A2F30(pArg1);
}
