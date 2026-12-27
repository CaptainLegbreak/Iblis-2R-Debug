// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432F7CB0;
struct Object_1432F7CB0_1;
struct Object_1432F7CB0_2;
struct Object_1432F7CB0_3;
struct Object_1432F7CB0_4;
struct Object_1432F7CB0_5;
struct Object_1432F7CB0_6;
struct Object_1432F7CB0_6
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
    virtual int Slot24(void*, void*);
};
struct Object_1432F7CB0_5
{
    char _unk0x00[0x8];
};
struct Object_1432F7CB0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned int n04;                       // 0x04
};
struct Object_1432F7CB0_3
{
    void* _unk0x00[3];
};
struct Object_1432F7CB0_2
{
    void* _unk0x00[2];
};
struct Object_1432F7CB0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x40];
    Object_1432F7CB0_6* p58;                // 0x58
};
struct Object_1432F7CB0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};

extern int g_00000001481A0BD0[];   // 0x00000001481A0BD0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
namespace pm_dx11 { namespace Device {
void* MakeResult(void*, void*, int);   // 0x00000001432F6BD0
// iblis: differs the types here are placeholders, and the code is the same
} }
void* sub_0000000143303300(void*);   // 0x0000000143303300
void* sub_000000014331B560(void*, void*);   // 0x000000014331B560
void* sub_000000014331D6C0(void*, void*, void*);   // 0x000000014331D6C0
void* sub_0000000143320830(void*, int, int);   // 0x0000000143320830
void sub_00000001433223D0(void*);   // 0x00000001433223D0
void sub_0000000143322A80(void*);   // 0x0000000143322A80
void sub_000000014332CFC0(void*);   // 0x000000014332CFC0
void* sub_0000000143350030(void*);   // 0x0000000143350030
void* sub_0000000143350970(void*);   // 0x0000000143350970
void sub_0000000143352C70(void*, void*);   // 0x0000000143352C70

// 0x00000001432F7CB0
void* sub_00000001432F7CB0(Object_1432F7CB0_1* pArg1, Object_14101D360* pArg2, Object_1432F7CB0_4* pArg3, Object_1432F7CB0** outQueryPool)
{
    Object_1432F7CB0* pool = (Object_1432F7CB0*)sub_0000000143303300(pArg1->p10);
    Object_1432F7CB0_2 tLocal2;
    Object_1432F7CB0_3 guard;
    sub_000000014331B560(&guard, sub_000000014331D6C0(&tLocal2, pArg1, &pool));
    for (unsigned int i = 0; i < 2; ++i)
    {
        void* queryDesc;
        sub_0000000143320830(&queryDesc, g_00000001481A0BD0[(unsigned long long)i], 0);
        sub_0000000143352C70(&pool[(unsigned long long)i] + 1, (void*)(unsigned long long)pArg3->n04);
        Object_1432F7CB0* pLocal6 = &pool[(unsigned long long)i] + 1;
        Object_1432F7CB0_5* pLocal7 = (Object_1432F7CB0_5*)sub_0000000143350030(pLocal6);
        for (Object_1432F7CB0_5* pLocal8 = (Object_1432F7CB0_5*)sub_0000000143350970(pLocal6); pLocal7 != pLocal8; ++pLocal7)
        {
            Object_1432F7CB0_5* query = pLocal7;
            int hr = pArg1->p58->Slot24(&queryDesc, query);
            if (hr < 0)
            {
                void* pLocal11;
                LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::Device::CreateOcclusionQueryPool", *(void**)pm_dx11::Device::MakeResult(pArg1, &pLocal11, hr), (void*)"CreateQuery(%s) Failed", "Occlusion");
                sub_0000000143322A80(&queryDesc);
                sub_00000001433223D0(&guard);
                return pArg2;
            }
        }
        sub_0000000143322A80(&queryDesc);
    }
    pool->n10 = pArg3->n00;
    sub_0000000143352C70(pool + 3, (void*)(unsigned long long)pArg3->n04);
    *outQueryPool = pool;
    sub_000000014332CFC0(&guard);
    sub_000000014101D360(pArg2, 0);
    sub_00000001433223D0(&guard);
    return pArg2;
}
