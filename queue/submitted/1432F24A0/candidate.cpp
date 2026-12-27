// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1433036F0;
struct Object_1432F24A0;
struct Object_1432F24A0_1;
struct Object_1432F24A0_2;
struct Object_1432F24A0_3;
struct Object_1432F24A0_4;
struct Object_1432F24A0_5;
struct Object_1432F24A0_6;
struct Object_1432F24A0_7;
struct Object_1432F24A0_8;
struct Object_1432F24A0
{
    char _unk0x00[0x1];
    E8 n01;                             // 0x01
    char _unk0x02[0x6];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    void* p28;                          // 0x28
};
struct Object_1432F24A0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    long long a10[3];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_1432F24A0_2
{
    void* p00;                          // 0x00
};
struct Object_1432F24A0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432F24A0_4
{
    void* _unk0x00[4];
};
struct Object_1432F24A0_5
{
    void* _unk0x00[4];
};
struct Object_1432F24A0_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
};
struct Object_1432F24A0_7
{
    void* p00;                          // 0x00
};
struct Object_1432F24A0_8
{
    void* p00;                          // 0x00
};
struct Interface_1432F24A0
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
    virtual int vf12(void*, unsigned long long, int, void*);
    virtual int vf13(void*, unsigned long long, int, void*);
    virtual void vf14();
    virtual int vf15(void*, unsigned long long, int, void*);
    virtual int vf16(void*, unsigned long long, int, void*);
    virtual int vf17(void*, unsigned long long, int, void*);
    virtual int vf18(void*, unsigned long long, int, void*);
};

void* sub_0000000140380FA0(void*);   // 0x0000000140380FA0
bool sub_000000014067AEF0(void*);   // 0x000000014067AEF0
void sub_000000014076A120(void*, void*);   // 0x000000014076A120
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void sub_00000001432D9890(void*);   // 0x00000001432D9890
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_00000001433036F0(Object_1433036F0*);   // 0x00000001433036F0
void sub_000000014331B7E0(void*, void*);   // 0x000000014331B7E0
void* sub_000000014331DD90(void*, void*, void*, void*);   // 0x000000014331DD90
void sub_0000000143322650(void*);   // 0x0000000143322650
void* sub_000000014332CB10(void*);   // 0x000000014332CB10
void sub_000000014332D100(void*);   // 0x000000014332D100
int sub_0000000143348FC0(void*);   // 0x0000000143348FC0

// 0x00000001432F24A0
void* sub_00000001432F24A0(Object_1432F24A0_3* pArg1, void* pArg2, Object_1432F24A0* pArg3, Object_1432F24A0_8* pArg4, void* pArg5)
{
    Object_1432F24A0_1* pLocal1 = (Object_1432F24A0_1*)pArg3->p08;
    if (pLocal1->n00 != 3)
    {
        void* pLocal3;
        void* pLocal2 = &pLocal3;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateShader", ((Object_1432F24A0_2*)sub_000000014101D360((Object_14101D360*)pLocal2, 1))->p00, (void*)"Invalid Shader Version: %u", pLocal1->n00);
        return pArg2;
    }
    Object_1432F24A0_6* pLocal4 = (Object_1432F24A0_6*)sub_00000001433036F0((Object_1433036F0*)pArg1->p10);
    Object_1432F24A0_4 tLocal5;
    Object_1432F24A0_5 tLocal6;
    sub_000000014331B7E0(&tLocal5, sub_000000014331DD90(&tLocal6, pArg5, pArg1, &pLocal4));
    pLocal4->p18 = pLocal1->p08;
    pLocal4->p20 = (void*)pLocal1->a10[0];
    pLocal4->p28 = pLocal1->p28;
    void* pLocal7 = sub_000000014332CB10(&pLocal1->n30);
    unsigned int nLocal8 = sub_0000000143348FC0(&pLocal1->n30);
    int nLocal9;
    switch ((int)(int)pArg3->n01)
    {
    case 0:
    {
        nLocal9 = ((Interface_1432F24A0*)pArg1->p58)->vf12(pLocal7, (unsigned long long)nLocal8, 0, &pLocal4->p10);
        sub_000000014076A120(&pLocal4->n40, sub_0000000140380FA0(pArg5));
        pLocal4->p30 = pLocal7;
        pLocal4->n38 = nLocal8;
        break;
    }
    case 1:
    {
        nLocal9 = ((Interface_1432F24A0*)pArg1->p58)->vf16(pLocal7, (unsigned long long)nLocal8, 0, &pLocal4->p10);
        break;
    }
    case 2:
    {
        nLocal9 = ((Interface_1432F24A0*)pArg1->p58)->vf17(pLocal7, (unsigned long long)nLocal8, 0, &pLocal4->p10);
        break;
    }
    case 3:
    {
        nLocal9 = ((Interface_1432F24A0*)pArg1->p58)->vf13(pLocal7, (unsigned long long)nLocal8, 0, &pLocal4->p10);
        sub_000000014076A120(&pLocal4->n40, sub_0000000140380FA0(pArg5));
        pLocal4->p30 = pLocal7;
        pLocal4->n38 = nLocal8;
        break;
    }
    case 6:
    {
        nLocal9 = ((Interface_1432F24A0*)pArg1->p58)->vf15(pLocal7, (unsigned long long)nLocal8, 0, &pLocal4->p10);
        break;
    }
    case 7:
    {
        nLocal9 = ((Interface_1432F24A0*)pArg1->p58)->vf18(pLocal7, (unsigned long long)nLocal8, 0, &pLocal4->p10);
        break;
    }
    default:
    {
            void* pLocal11;
        void* pLocal10 = &pLocal11;
        int nLocal12 = (int)pArg3->n01;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateShader", ((Object_1432F24A0_2*)sub_000000014101D360((Object_14101D360*)pLocal10, 1))->p00, (void*)"CreateShader Failed: Invalid shader type %d", nLocal12);
        sub_0000000143322650(&tLocal5);
        return pArg2;
    }
    }
    if (nLocal9 < 0)
    {
        void* pLocal13;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateShader", ((Object_1432F24A0_7*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal13, nLocal9))->p00, (void*)"CreateShader Failed");
        sub_0000000143322650(&tLocal5);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal4->p10, pArg3->p28);
    if (pArg3->n01 != E8() && sub_000000014067AEF0(pArg5))
    {
        sub_00000001432D9890(pArg5);
    }
    pArg4->p00 = pLocal4;
    sub_000000014332D100(&tLocal5);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322650(&tLocal5);
    return pArg2;
}
