// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D7D40;
struct Object_1411D7D40_1;
struct Object_1411D7D40_1
{
    void* _unk0x00[3];
};
struct Object_1411D7D40
{
    char _unk0x00[0xD0];
};

void* sub_00000001406DD900(void*);   // 0x00000001406DD900
void sub_00000001411C6A10(void*, void*);   // 0x00000001411C6A10
void* sub_00000001411D1040(void*);   // 0x00000001411D1040
void* sub_00000001412A4230(void*, void*, void*);   // 0x00000001412A4230
void sub_00000001412C4EB0(void*);   // 0x00000001412C4EB0
void* sub_00000001413BBFD0(void*);   // 0x00000001413BBFD0

// 0x00000001411D7D40
void* sub_00000001411D7D40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1411D7D40* pLocal1 = (Object_1411D7D40*)sub_00000001411D1040(&pArg1);
    Object_1411D7D40* pLocal2 = (Object_1411D7D40*)sub_00000001411D1040(&pArg2);
    Object_1411D7D40_1 tLocal3;
    sub_00000001412A4230(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_00000001411C6A10(&tLocal3, sub_00000001406DD900(pLocal1));
    }
    void* pLocal4 = sub_00000001413BBFD0(&tLocal3);
    sub_00000001412C4EB0(&tLocal3);
    return pLocal4;
}
