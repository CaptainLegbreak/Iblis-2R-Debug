// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143863000;
struct Object_143863000
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    char _unk0x04;
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07;
    void* _unk0x08[1];
};

extern void* g_0000000149C33FC0;   // 0x0000000149C33FC0
extern void* g_0000000149C33FC8;   // 0x0000000149C33FC8
extern void* g_0000000149C33FD0;   // 0x0000000149C33FD0
extern void* g_0000000149C33FD8;   // 0x0000000149C33FD8
extern void* g_0000000149C33FE0;   // 0x0000000149C33FE0
extern void* g_0000000149C33FE8;   // 0x0000000149C33FE8
extern void* g_0000000149C33FF0;   // 0x0000000149C33FF0
extern void* g_0000000149C33FF8;   // 0x0000000149C33FF8
extern void* g_0000000149C34000;   // 0x0000000149C34000
extern void* g_0000000149C34008;   // 0x0000000149C34008
void sub_000000014386BB30(void*, void*);   // 0x000000014386BB30
void sub_000000014386BBA0(void*, void*);   // 0x000000014386BBA0
void sub_000000014386BBD0(void*, void*);   // 0x000000014386BBD0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014386C7C0(void*, void*);   // 0x000000014386C7C0
void sub_0000000143874940(void*);   // 0x0000000143874940
void sub_0000000143875A30(void*);   // 0x0000000143875A30
void sub_0000000143876B20(void*);   // 0x0000000143876B20
void sub_0000000143877C10(void*);   // 0x0000000143877C10
void sub_0000000143878D00(void*);   // 0x0000000143878D00
void sub_0000000143879DF0(void*);   // 0x0000000143879DF0
void sub_000000014387AEE0(void*);   // 0x000000014387AEE0
void sub_000000014387BFD0(void*);   // 0x000000014387BFD0
void sub_0000000143883890(void*);   // 0x0000000143883890
void sub_00000001438838B0(void*);   // 0x00000001438838B0
void sub_00000001438838D0(void*);   // 0x00000001438838D0
void sub_00000001438838F0(void*);   // 0x00000001438838F0
void sub_0000000143883910(void*);   // 0x0000000143883910
void sub_0000000143883930(void*);   // 0x0000000143883930
void sub_0000000143883950(void*);   // 0x0000000143883950
void sub_0000000143883970(void*);   // 0x0000000143883970
void sub_0000000143883990(void*);   // 0x0000000143883990
void sub_0000000143895BB0(void*);   // 0x0000000143895BB0
void sub_00000001438A7DD0(void*);   // 0x00000001438A7DD0
void sub_00000001438B9FF0(void*);   // 0x00000001438B9FF0
void sub_00000001438CC210(void*);   // 0x00000001438CC210
void sub_00000001438DE430(void*);   // 0x00000001438DE430
void sub_00000001438F0650(void*);   // 0x00000001438F0650
void sub_0000000143902870(void*);   // 0x0000000143902870
void* sub_0000000143954980(void*);   // 0x0000000143954980
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143863000
void sub_0000000143863000()
{
    g_0000000149C33FC0 = (void*)sub_000000014386BB30;
    g_0000000149C33FC8 = (void*)sub_000000014386BBD0;
    Object_143863000 tLocal1;
    sub_0000000143954980(&tLocal1);
    if (tLocal1.n05 && tLocal1.n06)
    {
        g_0000000149C33FC0 = (void*)sub_000000014386BBA0;
        g_0000000149C33FC8 = (void*)sub_000000014386C7C0;
    }
    g_0000000149C33FD0 = (void*)sub_0000000143874940;
    g_0000000149C33FD8 = (void*)sub_0000000143875A30;
    g_0000000149C33FE0 = (void*)sub_0000000143876B20;
    g_0000000149C33FE8 = (void*)sub_0000000143877C10;
    g_0000000149C33FF0 = (void*)sub_0000000143878D00;
    g_0000000149C33FF8 = (void*)sub_0000000143879DF0;
    g_0000000149C34000 = (void*)sub_000000014387AEE0;
    g_0000000149C34008 = (void*)sub_000000014387BFD0;
    if (tLocal1.n05)
    {
        g_0000000149C33FD0 = (void*)sub_0000000143883970;
        g_0000000149C33FD8 = (void*)sub_0000000143883890;
        g_0000000149C33FE0 = (void*)sub_00000001438838B0;
        g_0000000149C33FE8 = (void*)sub_00000001438838D0;
        g_0000000149C33FF0 = (void*)sub_00000001438838F0;
        g_0000000149C33FF8 = (void*)sub_0000000143883910;
        g_0000000149C34000 = (void*)sub_0000000143883930;
        g_0000000149C34008 = (void*)sub_0000000143883950;
        return;
    }
    if (tLocal1.n00)
    {
        g_0000000149C33FD0 = (void*)sub_0000000143902870;
        g_0000000149C33FD8 = (void*)sub_0000000143883990;
        g_0000000149C33FE0 = (void*)sub_0000000143895BB0;
        g_0000000149C33FE8 = (void*)sub_00000001438A7DD0;
        g_0000000149C33FF0 = (void*)sub_00000001438B9FF0;
        g_0000000149C33FF8 = (void*)sub_00000001438CC210;
        g_0000000149C34000 = (void*)sub_00000001438DE430;
        g_0000000149C34008 = (void*)sub_00000001438F0650;
    }
}
