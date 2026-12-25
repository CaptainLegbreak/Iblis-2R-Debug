// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140901870;
struct Object_140901870
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    int n40;                            // 0x40
    int n44;                            // 0x44
};

extern char g_0000000145CB8960[];   // 0x0000000145CB8960
void* sub_0000000140901620(void*);   // 0x0000000140901620
void sub_0000000140901750(void*);   // 0x0000000140901750
void sub_00000001409025B0(void*, int);   // 0x00000001409025B0

// 0x0000000140901870
void* sub_0000000140901870(Object_140901870* pArg1)
{
    pArg1->p00 = g_0000000145CB8960;
    sub_0000000140901620(&pArg1->n08);
    sub_0000000140901750(&pArg1->n28);
    pArg1->n20 = 0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001409025B0(pLocal1, 24);
    pArg1->n40 = -1;
    pArg1->n44 = 0x2000;
    return pArg1;
}
