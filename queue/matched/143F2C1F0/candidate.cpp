// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ButtonWidgetStrc;
struct Object_140384160;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_143F2C650;
struct Object_143F2C1F0;
struct Object_143F2C1F0_1;
struct Object_143F2C1F0
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                         // 0x1A8
};
struct Object_143F2C1F0_1
{
    void* _unk0x00[3];
};
struct Interface_143F2C1F0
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
};
struct Interface_143F2C1F0_1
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
    virtual void vf10(unsigned char);
};

extern char g_00000001489C0E44[];   // 0x00000001489C0E44
bool sub_0000000140336790();   // 0x0000000140336790
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
void sub_0000000143F2C650(Object_143F2C650*);   // 0x0000000143F2C650

// 0x0000000143F2C1F0
void sub_0000000143F2C1F0(Object_143F2C1F0* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        ((Interface_143F2C1F0*)pArg1->p190)->vf25();
        sub_0000000143F2C650((Object_143F2C650*)pArg1);
        if (pArg1->p1A8 && sub_0000000140336790())
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pArg1->p1A8);
            ((Interface_143F2C1F0_1*)pArg1->p1A8)->vf10(1);
        }
        return;
    }
    ((Interface_143F2C1F0*)pArg1->p190)->vf24();
    void* pLocal1 = pArg1->p198;
    Object_143F2C1F0_1 tLocal2;
    from_c_str((Object_140384160*)(&tLocal2), g_00000001489C0E44);
    sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
    if (pArg1->p1A8 && sub_0000000140336790())
    {
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p1A8);
        ((Interface_143F2C1F0_1*)pArg1->p1A8)->vf10(0);
    }
}
