// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432EE940;
struct Object_1432EE940_1;
struct Object_1432EE940_2;
struct Object_1432EE940_3;
struct Object_1432EE940_4;
struct Object_1432EE940_5;
struct Object_1432EE940_6;
struct Object_1432EE940_7;
struct Object_1432EE940_8;
struct Object_1432EE940
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
};
struct Object_1432EE940_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432EE940_2
{
    void* _unk0x00[3];
};
struct Object_1432EE940_3
{
    void* _unk0x00[3];
};
struct Object_1432EE940_4
{
    Object_1432EE940_4() = default; Object_1432EE940_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1432EE940_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432EE940_6
{
    void* p00;                          // 0x00
};
struct Object_1432EE940_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1432EE940_8
{
    void* p00;                          // 0x00
};
struct Interface_1432EE940
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7(void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
namespace pmApiObject { 
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001432F6BD0(void*, void*, int);   // 0x00000001432F6BD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143302FA0(void*);   // 0x0000000143302FA0
void sub_000000014331B3E0(void*, void*);   // 0x000000014331B3E0
void* sub_000000014331D4A0(void*, void*, void*);   // 0x000000014331D4A0
void sub_0000000143322250(void*);   // 0x0000000143322250
void sub_000000014332CF00(void*);   // 0x000000014332CF00
void sub_0000000143340980(void*, void*, int, int, int, int, unsigned char, unsigned char);   // 0x0000000143340980

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432EE940
void* sub_00000001432EE940(Object_1432EE940_1* pArg1, void* pArg2, Object_1432EE940* pArg3, Object_1432EE940_8* pArg4)
{
    Object_1432EE940_5* pLocal1 = (Object_1432EE940_5*)pArg3->p00;
    Object_1432EE940_7* pLocal2 = (Object_1432EE940_7*)sub_0000000143302FA0(pArg1->p10);
    Object_1432EE940_3 tLocal4;
    Object_1432EE940_2 tLocal3;
    sub_000000014331B3E0(&tLocal3, sub_000000014331D4A0(&tLocal4, pArg1, &pLocal2));
    Object_1432EE940_4 tLocal5 = {};
    switch (pArg3->n08)
    {
    case 0:
        tLocal5.n04 = 11;
        tLocal5.n00 = 39;
        tLocal5.n08 = pArg3->n0C / 4;
        tLocal5.n0C = pArg3->n10 / 4;
        tLocal5.n10 = 1;
        break;
    case 1:
        tLocal5.n04 = 1;
        tLocal5.n00 = 0;
        tLocal5.n08 = pArg3->n0C;
        tLocal5.n0C = pArg3->n10;
        break;
    case 2:
        tLocal5.n04 = 1;
        tLocal5.n00 = g_00000001481A0340[pArg3->n14];
        tLocal5.n08 = pArg3->n0C;
        tLocal5.n0C = pArg3->n10;
    }
    void* pLocal6 = 0;
    if (pLocal1)
    {
        int nLocal7 = ((Interface_1432EE940*)pArg1->p58)->vf7(pLocal1->p10, &tLocal5, &pLocal6);
        if (nLocal7 < 0)
        {
            void* pLocal8;
            pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Device::CreateBufferView", ((Object_1432EE940_6*)sub_00000001432F6BD0(pArg1, &pLocal8, nLocal7))->p00, (void*)"CreateShaderResourceView Failed");
            sub_0000000143322250(&tLocal3);
            return pArg2;
        }
    }
    sub_0000000143340980(&pLocal2->n10, pLocal6, 0, 1, 0, 1, 1, 0);
    sub_00000001432F6C30(pArg1, pLocal6, pArg3->p18);
    pArg4->p00 = pLocal2;
    sub_000000014332CF00(&tLocal3);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322250(&tLocal3);
    return pArg2;
}
