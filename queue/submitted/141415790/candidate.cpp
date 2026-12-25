// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct sub_0000000142E707A0_Record;
struct Object_141415790;
struct Object_141415790_1;
struct Object_141415790_2;
struct Object_141415790
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141415790_1
{
    unsigned long long n00;             // 0x00
    char _unk0x08[0x28];
};
struct Object_141415790_2
{
    char _unk0x00[0xDE5];
    E8 nDE5;                            // 0xDE5
};
struct Interface_141415790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47(void*);
};

extern void* g_000000014AA5ADD0;   // 0x000000014AA5ADD0
extern int g_000000014AA5ADD8;   // 0x000000014AA5ADD8
extern unsigned char g_000000014AA5ADDC;   // 0x000000014AA5ADDC
extern char g_000000014AA75628[];   // 0x000000014AA75628
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_000000014141FE90(void*, void*);   // 0x000000014141FE90
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000141415790
void sub_0000000141415790()
{
    int nLocal1 = 1;
    g_000000014AA5ADDC = 0;
    Object_141415790* pLocal2 = (Object_141415790*)sub_0000000142B782F0();
    Object_141415790_1 tLocal3;
    ((Interface_141415790*)pLocal2->p10)->vf47(&tLocal3);
    g_000000014AA5ADD8 = 1;
    unsigned char nLocal4 = 0;
    nLocal4 = ((Object_141415790_2*)GetGlobalInitParams())->nDE5 != E8() ? true : false;
    if (tLocal3.n00 <= 0x100000000LL || nLocal4)
    {
        g_000000014AA5ADD8 = 2;
        g_000000014AA5ADDC = 1;
    }
    unsigned int nLocal5 = g_000000014AA5ADD8 * g_000000014AA5ADD8;
    g_000000014AA5ADD0 = (void*)(0x21800000 / (unsigned long long)nLocal5);
    sub_000000014141FE90(g_000000014AA75628, (void*)1024);
}
