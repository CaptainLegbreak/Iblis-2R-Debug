// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408BAA40;
struct Object_1408BAA40
{
    char _unk0x00[0x631];
    unsigned char n631;                     // 0x631
};

void* sub_00000001406B4530();   // 0x00000001406B4530
void sub_000000014088E1A0(void*);   // 0x000000014088E1A0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_00000001415DE7E0(void*, int);   // 0x00000001415DE7E0

// 0x00000001408BAA40
void sub_00000001408BAA40(Object_1408BAA40* pArg1)
{
    sub_000000014088E1A0(pArg1);
    void* pLocal1 = sub_00000001406B4530();
    if (pLocal1)
    {
        if (pArg1->n631)
            sub_00000001415DE6A0(pLocal1, 2);
        sub_00000001415DE7E0(pLocal1, 0xE000);
        sub_00000001415DE6A0(pLocal1, 4);
        sub_00000001415DE6A0(pLocal1, 10);
    }
}
