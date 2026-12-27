// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1433A07A0;
struct Object_1433C5FB0;
struct Object_1433C5FB0_1;
struct Object_1433C5FB0_2;
struct Object_1433C5FB0_3;
struct Object_1433C5FB0_4;
struct Object_1433C5FB0_5;
struct Object_1433C5FB0_6;
struct Object_1433C5FB0_7;
struct Object_1433C5FB0_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual int Slot36();
};
struct Object_1433C5FB0_6
{
    char _unk0x00[0x30];
    Object_1433C5FB0_5* p30;                // 0x30
};
struct Object_1433C5FB0_5
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433C5FB0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual int Slot10(void*, int);
};
struct Object_1433C5FB0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
};
struct Object_1433C5FB0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x158];
    Object_1433C5FB0_3* p170;               // 0x170
};
struct Object_1433C5FB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(void*, void*, void*, int);
};
struct Object_1433C5FB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    Object_1433C5FB0_7* p30;                // 0x30
    char _unk0x38[0x28];
    int n60;                                // 0x60
    char _unk0x64[0x3C];
    Object_1433C5FB0_4* pA0;                // 0xA0
    unsigned int nA8;                       // 0xA8
    int nAC;                                // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xC7];
};
struct Object_1433A07A0
{
    char _unk0x00[0x20];
    Object_1433C5FB0_6* p20;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x8F];
    Object_1433C5FB0_1* pB8;                // 0xB8
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
namespace pm_dxgi { namespace Instance {
void* Present(void*, void*, void*);   // 0x00000001432D1120
// iblis: differs the types here are placeholders, and the code is the same
} }
void* sub_000000014339C8E0(void*, void*);   // 0x000000014339C8E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001433A07A0(Object_1433A07A0*, void*, int);   // 0x00000001433A07A0

// 0x00000001433C5FB0
void* sub_00000001433C5FB0(Object_1433A07A0* pArg1, Object_14101D360* pArg2, Object_1433C5FB0* pArg3)
{
    Object_1433C5FB0* pLocal1 = pArg3;
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n28);
    void* pLocal3;
    sub_000000014339C8E0(pArg1, &pLocal3);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal3)))
    {
        pArg2->p00 = pLocal3;
        sub_0000000140A26BD0(&pLocal2);
        return pArg2;
    }
    if (pArg1->pB8)
    {
        Object_1433C5FB0_2* pLocal4 = (Object_1433C5FB0_2*)(&pLocal1[(unsigned long long)pLocal1->nA8].nB0);
        int nLocal5 = pLocal4->p170->Slot8();
        if (nLocal5 < 0)
        {
            void* pLocal6;
            LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueue::Present", *(void**)sub_00000001433A07A0(pArg1, &pLocal6, nLocal5), (void*)"Reset Command Allocator Failed");
            sub_0000000140A26BD0(&pLocal2);
            return pArg2;
        }
        nLocal5 = pLocal1->pA0->Slot10(pLocal4->p170, 0);
        if (nLocal5 < 0)
        {
            void* pLocal7;
            LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueue::Present", *(void**)sub_00000001433A07A0(pArg1, &pLocal7, nLocal5), (void*)"Reset Command List Failed");
            sub_0000000140A26BD0(&pLocal2);
            return pArg2;
        }
        int nLocal8 = pLocal1->n60 != 0 ? 1 : 0;
        nLocal5 = pArg1->pB8->Slot3(pLocal1->pA0, pLocal4->p10, pLocal1->p18, nLocal8);
        if (nLocal5 < 0)
        {
            void* pLocal9;
            LogFmt(pArg1, pArg2, 2, (void*)"pm_dx12::CmdQueue::Present", *(void**)sub_00000001433A07A0(pArg1, &pLocal9, nLocal5), (void*)"Present Failed");
            sub_0000000140A26BD0(&pLocal2);
            return pArg2;
        }
        pLocal1->nA8 = (pLocal1->nA8 + 1) % pLocal1->nAC;
    }
    else
    {
        Object_1433C5FB0_5* pLocal10 = pArg1->p20->p30;
        void* pLocal11;
        pLocal3 = *(void**)pm_dxgi::Instance::Present(pLocal10->p20, &pLocal11, &pLocal1->n10);
        pLocal1->nA8 = pLocal1->p30->Slot36();
        if (!sub_000000014101F7F0((unsigned char*)(&pLocal3)))
        {
            pArg2->p00 = pLocal3;
            sub_0000000140A26BD0(&pLocal2);
            return pArg2;
        }
    }
    sub_000000014101D360(pArg2, 0);
    sub_0000000140A26BD0(&pLocal2);
    return pArg2;
}
