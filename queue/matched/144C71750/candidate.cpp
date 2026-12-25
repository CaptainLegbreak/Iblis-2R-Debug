// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144C71750;
struct Object_144C71750
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_000000014035DD10();   // 0x000000014035DD10
bool sub_00000001449FAA50(void*);   // 0x00000001449FAA50

// 0x0000000144C71750
void* sub_0000000144C71750(Object_144C71750* pArg1)
{
    if (sub_00000001449FAA50(pArg1))
        return pArg1->p20;
    return sub_000000014035DD10();
}
