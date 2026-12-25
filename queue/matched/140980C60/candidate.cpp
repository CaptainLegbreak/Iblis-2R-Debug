// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980C60;
struct Object_140980C60
{
    char _unk0x00[0x20];
};

bool sub_0000000140975F20(void*, void*);   // 0x0000000140975F20
void* sub_000000014098BFA0(void*);   // 0x000000014098BFA0
void* sub_000000014098C450(void*);   // 0x000000014098C450

// 0x0000000140980C60
void* sub_0000000140980C60(void* pArg1, void* pArg2, Object_140980C60* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975F20(&pArg1, &pArg2); ++pArg3, sub_000000014098C450(&pArg1))
    {
        *pArg3 = *(Object_140980C60*)sub_000000014098BFA0(&pArg1);
    }
    return pArg3;
}
