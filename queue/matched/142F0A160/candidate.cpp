// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0A160;
struct Object_142F0A160
{
    char _unk0x00[0x100];
};

bool sub_0000000142F06830(void*, void*);   // 0x0000000142F06830
void* sub_0000000142F0F0B0(void*);   // 0x0000000142F0F0B0
void* sub_0000000142F0F190(void*);   // 0x0000000142F0F190
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142F0A160
void* sub_0000000142F0A160(void* pArg1, void* pArg2, Object_142F0A160* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142F06830(&pArg1, &pArg2); ++pArg3, sub_0000000142F0F190(&pArg1))
    {
        *pArg3 = *(Object_142F0A160*)sub_0000000142F0F0B0(&pArg1);
    }
    return pArg3;
}
