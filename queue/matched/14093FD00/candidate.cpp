// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FD00;
struct Object_14093FD00
{
    char _unk0x00[0x2];
};

bool sub_00000001409389C0(void*, void*);   // 0x00000001409389C0
void* sub_0000000140949F30(void*);   // 0x0000000140949F30
void* sub_000000014094A150(void*);   // 0x000000014094A150

// 0x000000014093FD00
void* sub_000000014093FD00(void* pArg1, void* pArg2, Object_14093FD00* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409389C0(&pArg1, &pArg2); ++pArg3, sub_000000014094A150(&pArg1))
    {
        *pArg3 = *(Object_14093FD00*)sub_0000000140949F30(&pArg1);
    }
    return pArg3;
}
