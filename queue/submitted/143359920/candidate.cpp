// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_143362D60;
struct Object_143359920;
struct Object_143359920_1;
struct Object_143359920_2;
struct Object_143359920_3;
struct Object_143359920_4;
struct Object_143359920_5;
struct Object_143359920
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x50];
    void* p68;                          // 0x68
};
struct Object_143359920_1
{
    void* _unk0x00[3];
};
struct Object_143359920_2
{
    void* _unk0x00[2];
};
struct Object_143359920_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_143359920_4
{
    void* p00;                          // 0x00
};
struct Object_143359920_5
{
    void* p00;                          // 0x00
};
struct Interface_143359920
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
    virtual int vf36(int, int, void*, void*);
};
struct Interface_143359920_1
{
    virtual void vf0(void*, void*);
};

extern char g_00000001481A7C58[];   // 0x00000001481A7C58
extern char g_00000001481AB0D8[];   // 0x00000001481AB0D8
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432E6830(void*);   // 0x00000001432E6830
void* sub_0000000143362D60(Object_143362D60*, void*, int);   // 0x0000000143362D60
void* sub_000000014336DA80(void*);   // 0x000000014336DA80
void* sub_000000014336DA90(void*);   // 0x000000014336DA90
void* sub_000000014336E150(void*);   // 0x000000014336E150
void sub_0000000143376E80(void*, void*);   // 0x0000000143376E80
void* sub_0000000143378880(void*, void*, void*);   // 0x0000000143378880
void sub_000000014337EE60(void*);   // 0x000000014337EE60
void sub_00000001433919A0(void*);   // 0x00000001433919A0

// 0x0000000143359920
void* sub_0000000143359920(Object_143359920* pArg1, void* pArg2, void* pArg3, Object_143359920_5* pArg4)
{
    if (false)
    {
        sub_00000001432E6830(pArg3);
    }
    Object_143359920_3* pLocal1 = (Object_143359920_3*)sub_000000014336E150(pArg1->p10);
    Object_143359920_2 tLocal3;
    Object_143359920_1 tLocal2;
    sub_0000000143376E80(&tLocal2, sub_0000000143378880(&tLocal3, pArg1, &pLocal1));
    int nLocal4 = ((Interface_143359920*)pArg1->p68)->vf36(0, 0, g_00000001481A7C58, sub_000000014336DA90(&pLocal1->p10));
    if (nLocal4 < 0)
    {
        void* pLocal5;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx12::Device::CreateGpuFence", ((Object_143359920_4*)sub_0000000143362D60((Object_143362D60*)pArg1, &pLocal5, nLocal4))->p00, (void*)"CreateFence Failed");
        sub_000000014337EE60(&tLocal2);
        return pArg2;
    }
    ((Interface_143359920_1*)pLocal1->p10)->vf0(g_00000001481AB0D8, sub_000000014336DA80(&pLocal1->n18));
    pArg4->p00 = pLocal1;
    sub_00000001433919A0(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_000000014337EE60(&tLocal2);
    return pArg2;
}
