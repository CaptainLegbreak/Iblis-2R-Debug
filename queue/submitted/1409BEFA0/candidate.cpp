// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BEFA0;
struct Object_1409C5360;
struct Object_1409BEFA0
{
    char _unk0x00[0x9C];
};

bool sub_00000001409B9A60(void*, void*);   // 0x00000001409B9A60
void* sub_00000001409C51A0(void*);   // 0x00000001409C51A0
void* sub_00000001409C5360(Object_1409C5360**);   // 0x00000001409C5360

// 0x00000001409BEFA0
void* sub_00000001409BEFA0(void* pArg1, void* pArg2, Object_1409BEFA0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9A60(&pArg1, &pArg2); ++pArg3, sub_00000001409C5360((Object_1409C5360**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BEFA0*)sub_00000001409C51A0(&pArg1);
    }
    return pArg3;
}
