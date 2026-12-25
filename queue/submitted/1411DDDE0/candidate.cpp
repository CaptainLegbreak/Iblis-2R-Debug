// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411DDDE0;
struct Object_1413872F0;
struct Object_1411DDDE0
{
    char _unk0x00[0x110];
};

bool sub_000000014119D2E0(void*, void*);   // 0x000000014119D2E0
void* sub_0000000141385E20(void*);   // 0x0000000141385E20
void* sub_00000001413872F0(Object_1413872F0**);   // 0x00000001413872F0

// 0x00000001411DDDE0
void* sub_00000001411DDDE0(void* pArg1, void* pArg2, Object_1411DDDE0* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D2E0(&pArg1, &pArg2); ++pArg3, sub_00000001413872F0((Object_1413872F0**)(&pArg1)))
    {
        *pArg3 = *(Object_1411DDDE0*)sub_0000000141385E20(&pArg1);
    }
    return pArg3;
}
