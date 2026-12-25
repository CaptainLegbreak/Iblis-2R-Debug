// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEDB0;
struct Object_1434CEDB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    void* p60;                              // 0x60
};

extern char g_00000001482070A8[];   // 0x00000001482070A8
void* sub_00000001433D9CB0(void*, unsigned short);   // 0x00000001433D9CB0
bool sub_00000001433DC3F0(void*, void*);   // 0x00000001433DC3F0
int sub_00000001433DC550(void*);   // 0x00000001433DC550
void sub_00000001434CF050(void*);   // 0x00000001434CF050
void* sub_00000001434CF230(void*);   // 0x00000001434CF230
char sub_00000001434CF330(int);   // 0x00000001434CF330
unsigned long long sub_0000000145343720(void*, void*, void*, void*);   // 0x0000000145343720
// iblis: differs eight bytes of the result are used here
void* sub_0000000145343A30(void*, void*);   // 0x0000000145343A30

// 0x00000001434CEDB0
void* sub_00000001434CEDB0(Object_1434CEDB0* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    sub_00000001434CF230(pArg1);
    pArg1->p00 = g_00000001482070A8;
    pArg1->p08 = pArg3;
    pArg1->p18 = pArg2;
    void* pLocal1 = &pArg1->n20;
    sub_00000001433D9CB0(pLocal1, 0xFFFF);
    pArg1->p10 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p10 = (void*)sub_0000000145343720((void*)sub_00000001433DC550, (void*)sub_00000001433DC3F0, nullptr, pArg4);
    if (sub_00000001434CF330(*pArg4))
    {
    }
    else
        sub_0000000145343A30(pArg1->p10, (void*)sub_00000001434CF050);
    return pArg1;
}
