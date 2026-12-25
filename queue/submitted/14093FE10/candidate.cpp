// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14093FE10;
struct Object_14094A1B0;
struct Object_14093FE10
{
    char _unk0x00[0x34];
};

bool sub_0000000140938A80(void*, void*);   // 0x0000000140938A80
void* sub_0000000140949F70(void*);   // 0x0000000140949F70
void* sub_000000014094A1B0(Object_14094A1B0**);   // 0x000000014094A1B0

// 0x000000014093FE10
void* sub_000000014093FE10(void* pArg1, void* pArg2, Object_14093FE10* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938A80(&pArg1, &pArg2); ++pArg3, sub_000000014094A1B0((Object_14094A1B0**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FE10*)sub_0000000140949F70(&pArg1);
    }
    return pArg3;
}
