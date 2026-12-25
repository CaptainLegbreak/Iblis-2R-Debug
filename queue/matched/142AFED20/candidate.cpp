// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AFED20;
struct Object_142AFED20
{
    void* _unk0x00[5];
};

void* sub_000000014106B5D0(void*);   // 0x000000014106B5D0
bool sub_00000001417813D0(void*, void*);   // 0x00000001417813D0
void* sub_00000001417836F0(void*);   // 0x00000001417836F0
void* sub_0000000142AE9F40(void*, void*, void*);   // 0x0000000142AE9F40
void sub_0000000142B005E0(void*);   // 0x0000000142B005E0
void* sub_0000000142B006D0(void*, void*);   // 0x0000000142B006D0
void* sub_0000000142B01140(void*);   // 0x0000000142B01140
void* sub_0000000142B01170(void*);   // 0x0000000142B01170

// 0x0000000142AFED20
void* sub_0000000142AFED20(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; sub_00000001417813D0(pArg2, pArg3); sub_0000000142B01170(&pArg4), sub_000000014106B5D0(pArg2))
    {
        Object_142AFED20 tLocal1;
        void* pLocal2 = sub_0000000142AE9F40(&pArg5, &tLocal1, sub_00000001417836F0(pArg2));
        sub_0000000142B006D0(sub_0000000142B01140(&pArg4), pLocal2);
        sub_0000000142B005E0(&tLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}
