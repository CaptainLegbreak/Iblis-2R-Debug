// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439D90;
struct Object_143439D90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int* p18;                               // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
};

extern char g_00000001481DBF08[];   // 0x00000001481DBF08
extern char g_00000001481DC018[];   // 0x00000001481DC018
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
void sub_000000014343D660(void*, int, int);   // 0x000000014343D660
bool sub_000000014343E780(void*, void*);   // 0x000000014343E780
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143441C40(void*);   // 0x0000000143441C40
char sub_0000000143442040(int);   // 0x0000000143442040
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143439F10
void* sub_0000000143439F10(Object_143439D90* pArg1, int nArg2, int nArg3)
{
    sub_0000000143441C40(pArg1);
    pArg1->p00 = g_00000001481DBF08;
    pArg1->p08 = g_00000001481DC018;
    pArg1->n10 = 1;
    pArg1->n14 = 17;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    int nLocal1 = 0;
    sub_000000014343E780(pArg1, &nLocal1);
    if (sub_0000000143442040(nLocal1))
    {
    }
    else
    {
        pArg1->p18 = (int*)sub_000000014533DA20((void*)((long long)pArg1->n14 << 2));
        if (pArg1->p18)
        {
            pArg1->p18[0] = 0x110000;
            sub_000000014343D660(pArg1, nArg2, nArg3);
        }
        else
            sub_0000000143439D90(pArg1);
    }
    return pArg1;
}
