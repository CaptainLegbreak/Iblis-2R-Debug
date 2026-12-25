// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D83A60;
struct Object_142D8B150;
struct Object_142D8B150
{
    void* _unk0x00[2];
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142D83A60(void*, Object_142D83A60*);   // 0x0000000142D83A60
void* sub_0000000142D8EF20(void*, void*);   // 0x0000000142D8EF20
bool sub_0000000142D8F520(void*, void*);   // 0x0000000142D8F520
void* sub_0000000142D8FD60(void*);   // 0x0000000142D8FD60
void* sub_0000000142D8FD90(void*);   // 0x0000000142D8FD90
void* sub_0000000142D8FF50(void*);   // 0x0000000142D8FF50
void* sub_0000000142D90010(void*);   // 0x0000000142D90010

// 0x0000000142D8B150
void* sub_0000000142D8B150(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_0000000142D8F520(pArg2, pArg3); sub_0000000142D8FF50(&pArg4), sub_0000000142D90010(pArg2))
    {
        Object_142D8B150 tLocal1;
        sub_0000000142C86FC0(&tLocal1, sub_0000000142D83A60(&pArg5, (Object_142D83A60*)sub_0000000142D8FD90(pArg2)));
        sub_0000000142D8EF20(sub_0000000142D8FD60(&pArg4), &tLocal1);
        sub_00000001410668D0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
