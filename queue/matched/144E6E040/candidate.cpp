// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E6E040;
struct Object_144E6E040
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* sub_000000014035DD10();   // 0x000000014035DD10
bool sub_0000000144E6E340(void*);   // 0x0000000144E6E340

// 0x0000000144E6E040
void* sub_0000000144E6E040(Object_144E6E040* pArg1)
{
    if (sub_0000000144E6E340(pArg1))
        return pArg1->p38;
    return sub_000000014035DD10();
}
