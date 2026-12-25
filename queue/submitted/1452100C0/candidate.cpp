// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452100C0;
struct Object_1452100C0
{
    char _unk0x00[0x30];
};

void* sub_000000014520D010(void*, void*, void*);   // 0x000000014520D010
float sub_00000001452126B0(void*);   // 0x00000001452126B0
void* sub_00000001452127D0(void*, void*);   // 0x00000001452127D0
bool sub_0000000145212AF0(void*, void*);   // 0x0000000145212AF0
void* sub_0000000145212ED0(void*);   // 0x0000000145212ED0
void* sub_0000000145212F00(void*);   // 0x0000000145212F00
void* sub_0000000145212FD0(void*);   // 0x0000000145212FD0
void* sub_0000000145213010(void*);   // 0x0000000145213010

// 0x00000001452100C0
void* sub_00000001452100C0(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_0000000145212AF0(&pArg2, &pArg3); sub_0000000145213010(&pArg4), sub_0000000145212FD0(&pArg2))
    {
        Object_1452100C0 tLocal1;
        void* pLocal2 = sub_000000014520D010(&pArg5, &tLocal1, sub_0000000145212ED0(&pArg2));
        sub_00000001452127D0(sub_0000000145212F00(&pArg4), pLocal2);
        sub_00000001452126B0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
