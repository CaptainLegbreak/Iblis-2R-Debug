// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2PoolLock;
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F9DE0;
struct Object_1432F5940;
struct Object_1432F5940_1;
struct Object_1432F5940_2;
struct Object_1432F5940_3;
struct Object_1432F5940_4;
struct Object_1432F5940
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};
struct Object_1432F5940_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    void* p80;                          // 0x80
    char _unk0x88[0x428];
    unsigned char n4B0;                 // 0x4B0
    unsigned char n4B1;                 // 0x4B1
    char _unk0x4B2[0x26];
    unsigned char n4D8;                 // 0x4D8
};
struct Object_1432F5940_2
{
    void* p00;                          // 0x00
};
struct Object_1432F5940_3
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_1432F5940_4
{
    void* p00;                          // 0x00
};
struct Interface_1432F5940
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
    virtual int vf14(void*, int, int, int, void*);
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void sub_000000014041A880(void*);   // 0x000000014041A880
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
bool sub_00000001432E9800(int*);   // 0x00000001432E9800
// iblis: differs the caller takes one byte
int sub_00000001432E9B70(void*);   // 0x00000001432E9B70
int sub_00000001432E9F00(unsigned int*);   // 0x00000001432E9F00
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F9DE0(Object_1432F9DE0*);   // 0x00000001432F9DE0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x00000001432F5940
void* sub_00000001432F5940(Object_1432F5940_1* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    if (false)
    {
        sub_000000014041A880(&nArg4);
    }
    Object_1432F5940* pLocal1 = (Object_1432F5940*)pArg2;
    if (pLocal1->p20)
    {
        return (char*)pLocal1->p20 + nArg3;
    }
    int nLocal4 = (E8)(unsigned char)sub_00000001432E9800((int*)(&pLocal1->n18)) == (E8)1 ? 1 : 5;
    int nLocal5 = sub_00000001432E9F00((unsigned int*)(&pLocal1->n18));
    if (nLocal4 == 5 && ((!pArg1->n4B0 && sub_00000001430C3A70(sub_00000001430C3A90(nLocal5, 512))) || (!pArg1->n4B1 && sub_00000001430C3A70(sub_00000001430C3A90(nLocal5, 4)))))
    {
        if (!nArg3 && (nArg4 == sub_00000001432E9B70(&pLocal1->n18) || !nArg4))
        {
            nLocal4 = 4;
        }
        else
        {
            void* pLocal7;
            void* pLocal6 = &pLocal7;
            void* pLocal8;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal8), 2, (void*)"pm_dx11::Device::Map", ((Object_1432F5940_2*)sub_000000014101D360((Object_14101D360*)pLocal6, 1))->p00, (void*)"Partial map of constant buffer/srv requires mapNoOverwriteOnDynamicConstantBuffer/mapNoOverwriteOnDynamicBufferSRV");
            return 0;
        }
    }
    if (pArg1->n4D8)
    {
        sub_00000001432F9DE0((Object_1432F9DE0*)pArg1);
    }
    void* pLocal9;
    sub_0000000140A26B90(&pLocal9, &pArg1->n30);
    Object_1432F5940_3 tLocal11;
    int nLocal10 = ((Interface_1432F5940*)pArg1->p80)->vf14(pLocal1->p10, 0, nLocal4, 0, &tLocal11);
    if (nLocal10 >= 0)
    {
        void* pLocal2 = &((char*)tLocal11.p00)[nArg3];
        ((sub_00000001433997B0_Guard*)(&pLocal9))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return pLocal2;
    }
    if (pArg1->n4D8)
    {
        sub_000000014378F730((D2PoolLock*)(&pArg1->n30));
    }
    void* pLocal13;
    void* pLocal12;
    LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal12), 2, (void*)"pm_dx11::Device::Map", ((Object_1432F5940_4*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal13, nLocal10))->p00, (void*)"Map Failed");
    void* pLocal3 = 0;
    ((sub_00000001433997B0_Guard*)(&pLocal9))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return pLocal3;
}
