// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF8CC0;
struct Object_142BF8CC0_1;
struct Object_142BF8CC0_1
{
    void* _unk0x00[3];
};
struct Object_142BF8CC0
{
    char _unk0x00[0x6C];
};

void* sub_0000000141265850(void*);   // 0x0000000141265850
void sub_0000000142BED0C0(void*, void*);   // 0x0000000142BED0C0
void* sub_0000000142BF3C60(void*);   // 0x0000000142BF3C60
void* sub_0000000142C800E0(void*, void*, void*);   // 0x0000000142C800E0
void sub_0000000142C9B1B0(void*);   // 0x0000000142C9B1B0
void* sub_0000000142CD0A60(void*);   // 0x0000000142CD0A60

// 0x0000000142BF8CC0
void* sub_0000000142BF8CC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF8CC0* pLocal1 = (Object_142BF8CC0*)sub_0000000142BF3C60(&pArg1);
    Object_142BF8CC0* pLocal2 = (Object_142BF8CC0*)sub_0000000142BF3C60(&pArg2);
    Object_142BF8CC0_1 tLocal3;
    sub_0000000142C800E0(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BED0C0(&tLocal3, sub_0000000141265850(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0A60(&tLocal3);
    sub_0000000142C9B1B0(&tLocal3);
    return pLocal4;
}
