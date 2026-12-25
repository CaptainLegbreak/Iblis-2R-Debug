// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A3210;
struct Object_1457A3210
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_00000001457A3030(void*);   // 0x00000001457A3030

// 0x00000001457A3210
void sub_00000001457A3210(Object_1457A3210* pArg1)
{
    if (pArg1->p40 != sub_000000014035DD10())
        sub_00000001403965F0(pArg1->p40);
    sub_00000001457A3030(pArg1);
}
