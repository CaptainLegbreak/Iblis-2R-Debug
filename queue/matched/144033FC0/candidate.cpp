// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144033FC0;
struct Object_144033FC0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x30];
    unsigned char n50;                      // 0x50
};

bool sub_000000014404DDF0(void*);   // 0x000000014404DDF0
void sub_000000014404EEA0(void*);   // 0x000000014404EEA0
int update(void*, int);   // 0x000000014406DDF0

// 0x0000000144033FC0
int sub_0000000144033FC0(Object_144033FC0* pArg1)
{
    while (!sub_000000014404DDF0(&pArg1->n50))
    {
        sub_000000014404EEA0(&pArg1->n50);
    }
    if (pArg1->p18)
    {
        void* pLocal1 = pArg1->p18;
        return update(pLocal1, -1);
    }
}
