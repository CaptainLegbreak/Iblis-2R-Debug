// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143494CF0;
struct Object_143494CF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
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
bool sub_000000014343E780(void*, void*);   // 0x000000014343E780
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143441C40(void*);   // 0x0000000143441C40
void sub_0000000143494F50(void*, void*, void*, int, void*, void*);   // 0x0000000143494F50
char sub_0000000143495D80(int);   // 0x0000000143495D80
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x0000000143494CF0
void* sub_0000000143494CF0(Object_143494CF0* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int* pArg6)
{
    sub_0000000143441C40(pArg1);
    pArg1->p00 = g_00000001481DBF08;
    pArg1->p08 = g_00000001481DC018;
    pArg1->n10 = 0;
    pArg1->n14 = 16;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->n50 = 0;
    if (sub_0000000143495D80(*pArg6))
    {
        pArg1->p18 = sub_000000014533DA20((void*)((long long)pArg1->n14 << 2));
        if (!pArg1->p18)
            *pArg6 = 7;
        else
        {
            sub_000000014343E780(pArg1, pArg6);
            sub_0000000143494F50(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
        }
    }
    return pArg1;
}
