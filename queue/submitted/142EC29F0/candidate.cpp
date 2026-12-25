// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC29F0;
struct Object_142EC29F0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142EC7390(void*);   // 0x0000000142EC7390
void sub_000000014300A1B0(void*);   // 0x000000014300A1B0

// 0x0000000142EC29F0
void* sub_0000000142EC29F0(Object_142EC29F0* pArg1)
{
    sub_000000014300A1B0(&pArg1->n00);
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    return sub_0000000142EC7390(pLocal1);
}
