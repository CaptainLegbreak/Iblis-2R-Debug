// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EAF90;
struct Object_1403EAF90
{
    char _unk0x00[0x10];
};

bool sub_00000001403EA3D0(void*, void*);   // 0x00000001403EA3D0
void* sub_00000001403EC900(void*);   // 0x00000001403EC900
void* sub_00000001403EC9D0(void*);   // 0x00000001403EC9D0

// 0x00000001403EAF90
void* sub_00000001403EAF90(void* pArg1, void* pArg2, Object_1403EAF90* pArg3, unsigned char nArg4)
{
    for (; sub_00000001403EA3D0(&pArg1, &pArg2); ++pArg3, sub_00000001403EC9D0(&pArg1))
    {
        *pArg3 = *(Object_1403EAF90*)sub_00000001403EC900(&pArg1);
    }
    return pArg3;
}
