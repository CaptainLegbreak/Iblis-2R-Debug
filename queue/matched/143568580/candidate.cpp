// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143568580;
struct Object_143568580
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    void* p70;                              // 0x70
};

void* sub_0000000143537330();   // 0x0000000143537330
void sub_000000014356A8A0(void*, void*);   // 0x000000014356A8A0
void sub_000000014356AAF0(void*);   // 0x000000014356AAF0

// 0x0000000143568580
void sub_0000000143568580(Object_143568580* pArg1)
{
    sub_000000014356A8A0(sub_0000000143537330(), pArg1->p70);
    sub_000000014356AAF0(&pArg1->n28);
}
