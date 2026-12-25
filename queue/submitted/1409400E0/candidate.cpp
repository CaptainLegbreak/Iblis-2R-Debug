// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409400E0;
struct Object_14094A2A0;
struct Object_1409400E0
{
    char _unk0x00[0x2EC];
};

bool sub_0000000140938C60(void*, void*);   // 0x0000000140938C60
void* sub_000000014094A010(void*);   // 0x000000014094A010
void* sub_000000014094A2A0(Object_14094A2A0**);   // 0x000000014094A2A0

// 0x00000001409400E0
void* sub_00000001409400E0(void* pArg1, void* pArg2, Object_1409400E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938C60(&pArg1, &pArg2); ++pArg3, sub_000000014094A2A0((Object_14094A2A0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409400E0*)sub_000000014094A010(&pArg1);
    }
    return pArg3;
}
