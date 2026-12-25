// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372E1F0;
struct Object_14372E1F0_1;
struct Object_14372E1F0_2;
struct Object_14372E1F0_3;
struct Object_14372E1F0_4;
struct Object_14372E1F0_5;
struct Object_14372E1F0_6;
struct Object_14372E1F0_6
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4(int, void*);
    virtual int Slot5(void*);
};
struct Object_14372E1F0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5(void*, void*);
};
struct Object_14372E1F0_4
{
    void* _unk0x00[1];
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14372E1F0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(void*);
    virtual int Slot4(int, void*);
};
struct Object_14372E1F0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(int, int, void*);
};
struct Object_14372E1F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual int Slot7(void*, int, int, int, void*, void*, int);
};
struct Object_14372E1F0
{
    Object_14372E1F0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000148269E48[];   // 0x0000000148269E48
extern char g_0000000148269E60[];   // 0x0000000148269E60
extern char g_00000001484156A0[];   // 0x00000001484156A0
extern char g_000000014B086618[];   // 0x000000014B086618
void* sub_00000001432DB2D0(void*, void*);   // 0x00000001432DB2D0
void* sub_000000014372EB90(void*, void*);   // 0x000000014372EB90
int sub_000000014372ED90(void*, int, int);   // 0x000000014372ED90
extern "C" __declspec(dllimport) int CoCreateInstance(void*, int, int, void*, void*);
extern "C" __declspec(dllimport) void CoInitialize(int);

// 0x000000014372E1F0
bool sub_000000014372E1F0(int nArg1)
{
    Object_14372E1F0* pLocal1 = (Object_14372E1F0*)sub_000000014372EB90(g_000000014B086618, &nArg1);
    int nLocal2 = sub_000000014372ED90(&pLocal1->p00, 0, 1);
    if (nLocal2 >= 0)
    {
        CoInitialize(0);
        Object_14372E1F0_2* pLocal3 = nullptr;
        nLocal2 = CoCreateInstance(g_0000000148269E48, 0, 1, g_0000000148269E60, &pLocal3);
        if (nLocal2 >= 0)
        {
            Object_14372E1F0_3* pLocal4;
            nLocal2 = pLocal3->Slot3(0, 1, &pLocal4);
            unsigned int nLocal5;
            nLocal2 = pLocal4->Slot3(&nLocal5);
            if (nLocal2 >= 0)
            {
                for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
                {
                    Object_14372E1F0_4 tLocal7;
                    void* pLocal8;
                    Object_14372E1F0_5* pLocal9;
                    Object_14372E1F0_6* pLocal10;
                    if (pLocal4->Slot4(nLocal6, &pLocal10) >= 0 && pLocal10->Slot5(&pLocal8) >= 0 && pLocal10->Slot4(0, &pLocal9) >= 0 && pLocal9->Slot5(g_00000001484156A0, &tLocal7) >= 0 && sub_00000001432DB2D0(tLocal7.p08, (void*)L"Speakers") && sub_00000001432DB2D0(tLocal7.p08, (void*)L"Wireless Controller"))
                    {
                        nLocal2 = pLocal1->p00->Slot7(&pLocal1->n08, 0, 0, 0, pLocal8, nullptr, 6);
                        break;
                    }
                }
            }
        }
    }
    return nLocal2 >= 0;
}
