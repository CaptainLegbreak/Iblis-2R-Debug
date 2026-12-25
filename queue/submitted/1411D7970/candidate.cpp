// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7970;
struct Object_1411D7970_1;
struct Object_1411D7970_1
{
    void* _unk0x00[3];
};
struct Object_1411D7970
{
    char _unk0x00[0xD8];
};

void sub_00000001411C67D0(void*, void*);   // 0x00000001411C67D0
void* sub_00000001411D0FA0(void*);   // 0x00000001411D0FA0
void* sub_0000000141265580(void*);   // 0x0000000141265580
void* sub_00000001412A40F0(void*, void*, void*);   // 0x00000001412A40F0
void sub_00000001412C4DB0(void*);   // 0x00000001412C4DB0
void* sub_00000001413BBF10(void*);   // 0x00000001413BBF10

// 0x00000001411D7970
void* sub_00000001411D7970(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7970* pLocal1 = (Object_1411D7970*)sub_00000001411D0FA0(&pArg1);
    Object_1411D7970* pLocal2 = (Object_1411D7970*)sub_00000001411D0FA0(&pArg2);
    Object_1411D7970_1 tLocal3;
    sub_00000001412A40F0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C67D0(&tLocal3, sub_0000000141265580(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBF10(&tLocal3);
    sub_00000001412C4DB0(&tLocal3);
    return pLocal4;
}
