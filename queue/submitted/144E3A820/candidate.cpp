// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E3A820;
struct Object_144E3A820
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144E3B090(void*);   // 0x0000000144E3B090

// 0x0000000144E3A820
void* sub_0000000144E3A820(Object_144E3A820* pArg1)
{
    sub_0000000144E3B090(pArg1);
    if (pArg1->pB8 == sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->pB8 = pLocal1 ? InlineString16(pLocal1) : nullptr;
    }
    return pArg1->pB8;
}
