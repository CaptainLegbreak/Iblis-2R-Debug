// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BF0C0;
struct Object_1409C53C0;
struct Object_1409BF0C0
{
    char _unk0x00[0x1C];
};

bool sub_00000001409B9B20(void*, void*);   // 0x00000001409B9B20
void* sub_00000001409C51E0(void*);   // 0x00000001409C51E0
void* sub_00000001409C53C0(Object_1409C53C0**);   // 0x00000001409C53C0

// 0x00000001409BF0C0
void* sub_00000001409BF0C0(void* pArg1, void* pArg2, Object_1409BF0C0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9B20(&pArg1, &pArg2); ++pArg3, sub_00000001409C53C0((Object_1409C53C0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF0C0*)sub_00000001409C51E0(&pArg1);
    }
    return pArg3;
}
