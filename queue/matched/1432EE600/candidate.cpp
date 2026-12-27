// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432E9860;
struct pmBufferDesc;
struct Object_1432EA640;
struct Object_1432EA640_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_1432EE600;
struct Object_1432EE600_1;
struct Object_1432EE600_2;
struct Object_1432EE600_3;
struct Object_1432EE600_4;
struct Object_1432EE600_5;
struct Object_1432EE600_6;
struct Object_1432EE600_7;
struct Object_1432EE600
{
    E8 n00;                                 // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_1432EE600_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    void* p58;                              // 0x58
    char _unk0x60[0x478];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_1432EE600_2
{
    void* _unk0x00[3];
};
struct Object_1432EE600_3
{
    void* _unk0x00[2];
};
struct Object_1432EE600_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_1432EE600_5
{
    long long _unk0x00[3];
};
struct Object_1432EE600_6
{
    void* p00;                              // 0x00
};
struct Object_1432EE600_7
{
    void* p00;                              // 0x00
};
struct Interface_1432EE600
{
    virtual void vf0();
    virtual void* vf1(unsigned long long, int);
};
struct Interface_1432EE600_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual int vf3(void*, int, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
int sub_00000001432B1710(int);   // 0x00000001432B1710
int sub_00000001432B1740(int, int);   // 0x00000001432B1740
void sub_00000001432E6660(void*);   // 0x00000001432E6660
namespace pmPackedBufferDesc {
void Pack(Object_1432E9860*, pmBufferDesc*);   // 0x00000001432E9860
}
void sub_00000001432EA640(Object_1432EA640_1*, Object_1432EA640*);   // 0x00000001432EA640
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_0000000143302F20(void*);   // 0x0000000143302F20
void sub_000000014331B660(void*, void*);   // 0x000000014331B660
void* sub_000000014331DB30(void*, void*, void*);   // 0x000000014331DB30
void sub_00000001433224D0(void*);   // 0x00000001433224D0
bool sub_00000001433233C0(int);   // 0x00000001433233C0
void sub_000000014332D040(void*);   // 0x000000014332D040

// 0x00000001432EE600
void* sub_00000001432EE600(Object_1432EE600_1* pArg1, void* pArg2, Object_1432EE600* pArg3, unsigned char nArg4, Object_1432EE600_7* pArg5)
{
    if (false)
    {
        sub_00000001432E6660(&nArg4);
    }
    if (sub_00000001432B1710(sub_00000001432B1740(pArg3->n08, 1)) && pArg1->n4D8)
    {
        sub_000000014101D360((Object_14101D360*)pArg2, 1);
        return pArg2;
    }
    Object_1432EE600_4* pLocal1 = (Object_1432EE600_4*)sub_0000000143302F20(pArg1->p10);
    Object_1432EE600_2 tLocal2;
    Object_1432EE600_3 tLocal3;
    sub_000000014331B660(&tLocal2, sub_000000014331DB30(&tLocal3, pArg1, &pLocal1));
    pmPackedBufferDesc::Pack((Object_1432E9860*)(&pLocal1->n18), (pmBufferDesc*)pArg3);
    if ((pArg3->n00 == E8() && sub_00000001433233C0(sub_00000001432B1740(pArg3->n08, 1))) || pArg3->n00 == (E8)1)
    {
        pLocal1->p20 = ((Interface_1432EE600*)pArg1->p10)->vf1((unsigned long long)pArg3->n0C, 16);
    }
    else
    {
        Object_1432EE600_5 tLocal4 = {};
        sub_00000001432EA640((Object_1432EA640_1*)(&tLocal4), (Object_1432EA640*)pArg3);
        int nLocal5 = ((Interface_1432EE600_1*)pArg1->p58)->vf3(&tLocal4, 0, &pLocal1->p10);
        if (nLocal5 < 0)
        {
            void* pLocal6;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateBuffer", ((Object_1432EE600_6*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal6, nLocal5))->p00, (void*)"CreateBuffer Failed");
            sub_00000001433224D0(&tLocal2);
            return pArg2;
        }
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal1->p10, pArg3->p18);
    }
    pArg5->p00 = pLocal1;
    sub_000000014332D040(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_00000001433224D0(&tLocal2);
    return pArg2;
}
