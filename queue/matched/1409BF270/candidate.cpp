// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BF270;
struct Object_1409C5450;
struct Object_1409BF270
{
    char _unk0x00[0x18];
};

bool sub_00000001409B9C40(void*, void*);   // 0x00000001409B9C40
void* sub_00000001409C5240(void*);   // 0x00000001409C5240
void* sub_00000001409C5450(Object_1409C5450**);   // 0x00000001409C5450

// 0x00000001409BF270
void* sub_00000001409BF270(void* pArg1, void* pArg2, Object_1409BF270* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9C40(&pArg1, &pArg2); ++pArg3, sub_00000001409C5450((Object_1409C5450**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF270*)sub_00000001409C5240(&pArg1);
    }
    return pArg3;
}
