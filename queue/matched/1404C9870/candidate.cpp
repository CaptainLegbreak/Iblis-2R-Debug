// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404C9870;
struct Object_1404C9870
{
    void* p00;                          // 0x00
};

void sub_00000001404CC520(void*);   // 0x00000001404CC520
void sub_00000001404CDD80(void*, void*);   // 0x00000001404CDD80

// 0x00000001404C9870
void sub_00000001404C9870(Object_1404C9870* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001404CDD80(pLocal1, pArg2);
    sub_00000001404CC520(pArg1->p00);
}
