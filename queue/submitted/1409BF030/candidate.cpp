// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409BF030;
struct Object_1409C5390;
struct Object_1409BF030
{
    char _unk0x00[0x781];
};

bool sub_00000001409B9AC0(void*, void*);   // 0x00000001409B9AC0
void* sub_00000001409C51C0(void*);   // 0x00000001409C51C0
void* sub_00000001409C5390(Object_1409C5390**);   // 0x00000001409C5390

// 0x00000001409BF030
void* sub_00000001409BF030(void* pArg1, void* pArg2, Object_1409BF030* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9AC0(&pArg1, &pArg2); ++pArg3, sub_00000001409C5390((Object_1409C5390**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF030*)sub_00000001409C51C0(&pArg1);
    }
    return pArg3;
}
