// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Widget
{
    void Draw();   // 0x00000001415B0380
};

bool sub_000000014038FF10(void*);   // 0x000000014038FF10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F70760(void*, int);   // 0x0000000143F70760

// 0x0000000143F70100
void sub_0000000143F70100(Widget* pArg1)
{
    if (sub_000000014038FF10(pArg1))
    {
        for (int nLocal1 = 0; nLocal1 < 7; ++nLocal1)
        {
            sub_0000000143F70760(pArg1, nLocal1);
        }
    }
    pArg1->Draw();
}
