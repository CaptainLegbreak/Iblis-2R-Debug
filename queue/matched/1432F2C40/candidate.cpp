// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432F2C40;
struct Object_1432F2C40_1;
struct Object_1432F2C40_2;
struct Object_1432F2C40_3;
struct Object_1432F2C40_4;
struct Object_1432F2C40_5;
struct Object_1432F2C40_6;
struct Object_1432F2C40_7;
struct Object_1432F2C40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
};
struct Object_1432F2C40_1
{
    void* _unk0x00[3];
};
struct alignas(8) Object_1432F2C40_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    int n80;                                // 0x80
    char _unk0x84[0xC];
    int n90;                                // 0x90
    int n94;                                // 0x94
    int n98;                                // 0x98
    int n9C;                                // 0x9C
    char _unk0xA0[0x4];
    int nA4;                                // 0xA4
    char _unk0xA8[0x8];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
    int nBC;                                // 0xBC
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    char _unk0xC8[0x8];
    int nD0;                                // 0xD0
    char _unk0xD4[0xC];
};
struct Object_1432F2C40_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1432F2C40_4
{
    void* p00;                              // 0x00
};
struct Object_1432F2C40_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_1432F2C40_6
{
    void* p00;                              // 0x00
};
struct Object_1432F2C40_7
{
    void* p00;                              // 0x00
};
struct Interface_1432F2C40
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
    virtual int vf28(void*, void*, void*);
};
struct Interface_1432F2C40_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Interface_1432F2C40_2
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
    virtual void vf10(void*);
};
struct Interface_1432F2C40_3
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
    virtual void vf10(void*);
};
struct Interface_1432F2C40_4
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
    virtual void vf10(void*);
};

extern char g_00000001481A3B38[];   // 0x00000001481A3B38
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
int sub_0000000141023070(int, int);   // 0x0000000141023070
void sub_0000000142CBC660(void*, int);   // 0x0000000142CBC660
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pmPackedTextureDesc {
void Pack(Object_1432B3BE0*, Object_1432B3BE0_1*);   // 0x00000001432B3BE0
}
unsigned char sub_00000001432EA260(int);   // 0x00000001432EA260
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_0000000143302D20(void*);   // 0x0000000143302D20
void* sub_00000001433037F0(void*);   // 0x00000001433037F0
void sub_000000014331B720(void*, void*);   // 0x000000014331B720
void* sub_000000014331DC50(void*, void*, void*);   // 0x000000014331DC50
void sub_0000000143322590(void*);   // 0x0000000143322590
void sub_000000014332D0A0(void*);   // 0x000000014332D0A0
bool pmToSampleCount(int);   // 0x00000001433CB490
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432F2C40
void* sub_00000001432F2C40(Object_1432F2C40* pArg1, void* pArg2, Object_1432F2C40_3* pArg3, Object_1432F2C40_7* pArg4)
{
    Object_1432F2C40_5* pLocal1 = (Object_1432F2C40_5*)sub_00000001433037F0(pArg1->p10);
    Object_1432F2C40_1 tLocal2;
    Object_1432F2C40_2 tLocal3;
    sub_000000014331B720(&tLocal2, sub_000000014331DC50(&tLocal3, pArg1, &pLocal1));
    void* pLocal4 = 0;
    int nLocal5 = ((Interface_1432F2C40*)pArg1->p58)->vf28(pArg3->p00, g_00000001481A3B38, sub_0000000143302D20(&pLocal4));
    if (nLocal5 < 0)
    {
        void* pLocal6;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateTexture", ((Object_1432F2C40_4*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal6, nLocal5))->p00, (void*)"OpenSharedResource Failed");
        sub_0000000143322590(&tLocal2);
        return pArg2;
    }
    pLocal1->p10 = pLocal4;
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal1->p10, pArg3->p08);
    sub_000000014101D820((Object_14101D820*)(&tLocal3.n18));
    int nLocal7;
    ((Interface_1432F2C40_1*)pLocal4)->vf7(&nLocal7);
    int nLocal8 = 0;
    switch (nLocal7)
    {
    case 2:
    {
        void* pLocal9 = pLocal4;
        ((Interface_1432F2C40_2*)pLocal9)->vf10(&tLocal3.n90);
        nLocal8 = tLocal3.nA4;
        tLocal3.n18 = 0;
        tLocal3.n20 = sub_00000001432EA260(tLocal3.n9C);
        tLocal3.n2C = tLocal3.n90;
        tLocal3.n30 = 1;
        tLocal3.n34 = 1;
        tLocal3.n38 = tLocal3.n98;
        tLocal3.n3C = tLocal3.n94;
        tLocal3.n40 = 0;
        break;
    }
    case 3:
    {
        void* pLocal10 = pLocal4;
        ((Interface_1432F2C40_3*)pLocal10)->vf10(&tLocal3.nB0);
        nLocal8 = tLocal3.nD0;
        tLocal3.n18 = 2;
        tLocal3.n20 = sub_00000001432EA260(tLocal3.nC0);
        tLocal3.n2C = tLocal3.nB0;
        tLocal3.n30 = tLocal3.nB4;
        tLocal3.n34 = 1;
        tLocal3.n38 = tLocal3.nBC;
        tLocal3.n3C = tLocal3.nB8;
        tLocal3.n40 = (unsigned char)pmToSampleCount(tLocal3.nC4);
        break;
    }
    case 4:
    {
        void* pLocal11 = pLocal4;
        ((Interface_1432F2C40_4*)pLocal11)->vf10(&tLocal3.n68);
        nLocal8 = tLocal3.n80;
        tLocal3.n18 = 8;
        tLocal3.n20 = sub_00000001432EA260(tLocal3.n78);
        tLocal3.n2C = tLocal3.n68;
        tLocal3.n30 = tLocal3.n6C;
        tLocal3.n34 = tLocal3.n70;
        tLocal3.n38 = 1;
        tLocal3.n3C = tLocal3.n74;
        tLocal3.n40 = 0;
        break;
    }
    default:
    {
            void* pLocal13;
        void* pLocal12 = &pLocal13;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateTexture", ((Object_1432F2C40_6*)sub_000000014101D360((Object_14101D360*)pLocal12, 1))->p00, (void*)"Unsupported shared resource: %u", nLocal7);
        sub_0000000143322590(&tLocal2);
        return pArg2;
    }
    }
    tLocal3.n1C = sub_0000000141023070(8, 16);
    if (nLocal8 & 128)
    {
        sub_0000000142CBC660(&tLocal3.n1C, 2);
    }
    if (nLocal8 & 96)
    {
        sub_0000000142CBC660(&tLocal3.n1C, 4);
    }
    if (nLocal8 & 8)
    {
        sub_0000000142CBC660(&tLocal3.n1C, 1);
    }
    pmPackedTextureDesc::Pack((Object_1432B3BE0*)(&pLocal1->n18), (Object_1432B3BE0_1*)(&tLocal3.n18));
    pArg4->p00 = pLocal1;
    sub_000000014332D0A0(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322590(&tLocal2);
    return pArg2;
}
