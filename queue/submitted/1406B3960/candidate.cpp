// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object;
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x440];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    void* p450;                             // 0x450
};

void* sub_00000001406B5E00(void*, void*);   // 0x00000001406B5E00
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x00000001406B3960
void sub_00000001406B3960(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p440 = sub_00000001406B5E00(pArg1, (void*)"Legend");
    pArg1->p448 = sub_00000001406B5E40(pArg1, (void*)"Tabs");
    pArg1->p450 = sub_00000001406B5E40(pArg1, (void*)"UISwitcherTabs");
    if (!pArg1->p450)
        pArg1->p450 = pArg1->p448;
    sub_00000001415B01F0(pArg1);
}
