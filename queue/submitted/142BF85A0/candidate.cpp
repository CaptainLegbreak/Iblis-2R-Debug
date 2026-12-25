// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF85A0;
struct Object_142BF85A0_1;
struct Object_142BF85A0_1
{
    void* _unk0x00[3];
};
struct Object_142BF85A0
{
    char _unk0x00[0x50];
};

void* sub_0000000141265700(void*);   // 0x0000000141265700
void sub_0000000142BECC40(void*, void*);   // 0x0000000142BECC40
void* sub_0000000142BF3B40(void*);   // 0x0000000142BF3B40
void* sub_0000000142C7FE60(void*, void*, void*);   // 0x0000000142C7FE60
void sub_0000000142C9AFB0(void*);   // 0x0000000142C9AFB0
void* sub_0000000142CD08E0(void*);   // 0x0000000142CD08E0

// 0x0000000142BF85A0
void* sub_0000000142BF85A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF85A0* pLocal1 = (Object_142BF85A0*)sub_0000000142BF3B40(&pArg1);
    Object_142BF85A0* pLocal2 = (Object_142BF85A0*)sub_0000000142BF3B40(&pArg2);
    Object_142BF85A0_1 tLocal3;
    sub_0000000142C7FE60(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BECC40(&tLocal3, sub_0000000141265700(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD08E0(&tLocal3);
    sub_0000000142C9AFB0(&tLocal3);
    return pLocal4;
}
