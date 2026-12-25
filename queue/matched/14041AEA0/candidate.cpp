// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041CE90;

bool sub_00000001404190A0(void*, void*);   // 0x00000001404190A0
void* sub_000000014041CD80(void*);   // 0x000000014041CD80
void* sub_000000014041CE90(Object_14041CE90**);   // 0x000000014041CE90

// 0x000000014041AEA0
void* sub_000000014041AEA0(void* pArg1, void* pArg2, short* pArg3, unsigned char nArg4)
{
    for (; sub_00000001404190A0(&pArg1, &pArg2); ++pArg3, sub_000000014041CE90((Object_14041CE90**)(&pArg1)))
    {
        *pArg3 = *(short*)sub_000000014041CD80(&pArg1);
    }
    return pArg3;
}
