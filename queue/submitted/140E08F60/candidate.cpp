// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E08F60;
struct Object_140E08F60
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
};

void sub_00000001409A57C0(void*, void*);   // 0x00000001409A57C0
void sub_00000001409A5850(void*, void*);   // 0x00000001409A5850
void sub_0000000140E09220(void*, void*);   // 0x0000000140E09220
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140E08F60
void sub_0000000140E08F60(void* pArg1, Object_140E08F60* pArg2)
{
    Object_140E08F60* pLocal1 = pArg2;
    if (pLocal1->p00)
    {
        void* pLocal2 = sub_0000000141A00380();
        void* pLocal3 = *pLocal1->p00;
        sub_00000001409A5850(pLocal2, pLocal3);
        void* pLocal4 = sub_0000000141A00380();
        void** pLocal5 = pLocal1->p00;
        sub_00000001409A57C0(pLocal4, pLocal5);
        pLocal1->p00 = nullptr;
    }
    if (pLocal1->p08)
    {
        void* pLocal6 = sub_0000000141A00380();
        void* pLocal7 = *pLocal1->p08;
        sub_00000001409A5850(pLocal6, pLocal7);
        void* pLocal8 = sub_0000000141A00380();
        void** pLocal9 = pLocal1->p08;
        sub_00000001409A57C0(pLocal8, pLocal9);
        pLocal1->p08 = nullptr;
    }
    void* pLocal10 = sub_0000000141A00380();
    sub_0000000140E09220(pLocal10, pLocal1);
    pLocal1 = nullptr;
}
