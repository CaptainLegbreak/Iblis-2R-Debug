// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409814D0;
struct Object_14098C720;
struct Object_1409814D0
{
    char _unk0x00[0x144];
};

bool sub_00000001409764C0(void*, void*);   // 0x00000001409764C0
void* sub_000000014098C180(void*);   // 0x000000014098C180
void* sub_000000014098C720(Object_14098C720**);   // 0x000000014098C720

// 0x00000001409814D0
void* sub_00000001409814D0(void* pArg1, void* pArg2, Object_1409814D0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409764C0(&pArg1, &pArg2); ++pArg3, sub_000000014098C720((Object_14098C720**)(&pArg1)))
    {
        *pArg3 = *(Object_1409814D0*)sub_000000014098C180(&pArg1);
    }
    return pArg3;
}
