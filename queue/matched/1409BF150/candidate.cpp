// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BF150;
struct Object_1409C53F0;
struct Object_1409BF150
{
    char _unk0x00[0x1AC];
};

bool sub_00000001409B9B80(void*, void*);   // 0x00000001409B9B80
void* sub_00000001409C5200(void*);   // 0x00000001409C5200
void* sub_00000001409C53F0(Object_1409C53F0**);   // 0x00000001409C53F0

// 0x00000001409BF150
void* sub_00000001409BF150(void* pArg1, void* pArg2, Object_1409BF150* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9B80(&pArg1, &pArg2); ++pArg3, sub_00000001409C53F0((Object_1409C53F0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF150*)sub_00000001409C5200(&pArg1);
    }
    return pArg3;
}
