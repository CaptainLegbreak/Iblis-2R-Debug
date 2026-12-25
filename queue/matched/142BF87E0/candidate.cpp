// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF87E0;
struct Object_142BF87E0_1;
struct Object_142BF87E0_1
{
    void* _unk0x00[3];
};
struct Object_142BF87E0
{
    char _unk0x00[0x2D0];
};

void sub_0000000142BECD60(void*, void*);   // 0x0000000142BECD60
void* sub_0000000142BF3BA0(void*);   // 0x0000000142BF3BA0
void* sub_0000000142C59D90(void*);   // 0x0000000142C59D90
void* sub_0000000142C7FF00(void*, void*, void*);   // 0x0000000142C7FF00
void sub_0000000142C9B030(void*);   // 0x0000000142C9B030
void* sub_0000000142CD0940(void*);   // 0x0000000142CD0940

// 0x0000000142BF87E0
void* sub_0000000142BF87E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142BF87E0* pLocal1 = (Object_142BF87E0*)sub_0000000142BF3BA0(&pArg1);
    Object_142BF87E0* pLocal2 = (Object_142BF87E0*)sub_0000000142BF3BA0(&pArg2);
    Object_142BF87E0_1 tLocal3;
    sub_0000000142C7FF00(&tLocal3, pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_0000000142BECD60(&tLocal3, sub_0000000142C59D90(pLocal1));
    }
    void* pLocal4 = sub_0000000142CD0940(&tLocal3);
    sub_0000000142C9B030(&tLocal3);
    return pLocal4;
}
