// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B12D70;
struct Object_140B12D70
{
    char _unk0x00[0x120];
};

bool sub_0000000140B12540(void*, void*);   // 0x0000000140B12540
void* sub_0000000140B135A0(void*);   // 0x0000000140B135A0
void* sub_0000000140B135D0(void*);   // 0x0000000140B135D0

// 0x0000000140B12D70
void* sub_0000000140B12D70(void* pArg1, void* pArg2, Object_140B12D70* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B12540(&pArg1, &pArg2); ++pArg3, sub_0000000140B135D0(&pArg1))
    {
        *pArg3 = *(Object_140B12D70*)sub_0000000140B135A0(&pArg1);
    }
    return pArg3;
}
