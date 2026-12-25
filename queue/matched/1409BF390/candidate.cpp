// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BF390;
struct Object_1409C54B0;
struct Object_1409BF390
{
    char _unk0x00[0x60];
};

bool sub_00000001409B9D00(void*, void*);   // 0x00000001409B9D00
void* sub_00000001409C5280(void*);   // 0x00000001409C5280
void* sub_00000001409C54B0(Object_1409C54B0**);   // 0x00000001409C54B0

// 0x00000001409BF390
void* sub_00000001409BF390(void* pArg1, void* pArg2, Object_1409BF390* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9D00(&pArg1, &pArg2); ++pArg3, sub_00000001409C54B0((Object_1409C54B0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF390*)sub_00000001409C5280(&pArg1);
    }
    return pArg3;
}
