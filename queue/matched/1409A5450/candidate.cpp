// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409A5450;
struct Object_1409A5450
{
    void* p00;                          // 0x00
};

void sub_00000001409A57C0(void*, void*);   // 0x00000001409A57C0
void sub_00000001409A5850(void*, void*);   // 0x00000001409A5850
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409A5450
void sub_00000001409A5450(void* pArg1)
{
    Object_1409A5450* pLocal1 = (Object_1409A5450*)pArg1;
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000141A00380();
        void* pLocal3 = pLocal1->p00;
        sub_00000001409A5850(pLocal2, pLocal3);
        void* pLocal4 = sub_0000000141A00380();
        sub_00000001409A57C0(pLocal4, pLocal1);
        pLocal1 = 0;
    }
}
