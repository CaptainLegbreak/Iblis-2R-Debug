// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090E4D0;
struct Object_14090E4D0
{
    Object_14090E4D0** p00;                 // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x20];
    unsigned int n40;                       // 0x40
};

void* sub_000000014090FA60(void*, void*);   // 0x000000014090FA60
int sub_0000000140A29DF0(void*);   // 0x0000000140A29DF0
int sub_0000000140A29E70(void*, void*);   // 0x0000000140A29E70
void* sub_0000000141A00380();   // 0x0000000141A00380
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014090E4D0
void sub_000000014090E4D0(Object_14090E4D0* pArg1)
{
    unsigned int nLocal1 = sub_0000000140A29DF0(pArg1->p18);
    void* pLocal2 = sub_0000000141A00380();
    pArg1->p00 = (Object_14090E4D0**)sub_000000014090FA60(pLocal2, (void*)(unsigned long long)nLocal1);
    pArg1->n40 = sub_0000000140A29E70(pArg1->p18, pArg1->p00);
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->n40; ++nLocal3)
    {
        Object_14090E4D0* pLocal4 = pArg1->p00[(unsigned long long)nLocal3];
        (void)(pLocal4 || (_wassert((wchar_t const*)L"ptRoomAdj", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 281), 0));
        if (pLocal4 != pArg1)
            pLocal4->n40 = sub_0000000140A29E70(pLocal4->p18, pLocal4->p00);
    }
}
