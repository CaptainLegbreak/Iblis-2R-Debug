// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCE2C0;
struct Object_143DCE2C0_1;
struct Object_143DCE2C0_2;
struct Object_143DCE2C0_3;
struct Object_143DCE2C0_4;
struct Object_143DCE2C0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_143DCE2C0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_143DCE2C0_2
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
    virtual void* Slot16();
};
struct Object_143DCE2C0_1
{
    char _unk0x00[0x8];
    Object_143DCE2C0_2* p08;                // 0x08
};
struct Object_143DCE2C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
    virtual void* Slot4();
};

extern char g_000000014874339F[];   // 0x000000014874339F
extern char g_00000001487433BF[];   // 0x00000001487433BF
extern char g_000000014874343F[];   // 0x000000014874343F
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DCF320(void*, void*, unsigned char);   // 0x0000000143DCF320
void* sub_0000000143DCF3F0(void*, void*);   // 0x0000000143DCF3F0

// 0x0000000143DCE2C0
void* sub_0000000143DCE2C0(Object_143DCE2C0_1* pArg1, void* pArg2)
{
    Object_143DCE2C0* pLocal1 = (Object_143DCE2C0*)pArg1->p08->Slot16();
    if (pLocal1)
    {
        int nLocal2 = pLocal1->Slot3();
        if (nLocal2 == 0 || !pLocal1->Slot4())
        {
            LogWrite((char const*)"ClientPingService", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientPingService.cpp", 97, (char const*)"No ping records found - returning empty game site.");
            unsigned char nLocal3;
            sub_00000001403353E0(pArg2, (void const*)g_000000014874339F, (unsigned long long)sub_0000000140335370(&nLocal3));
            return pArg2;
        }
        void* pLocal4 = pLocal1->Slot4();
        if (!pLocal4)
        {
            LogWrite((char const*)"ClientPingService", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientPingService.cpp", 104, (char const*)"No ping records found - returning empty game site.");
            unsigned char nLocal5;
            sub_00000001403353E0(pArg2, (void const*)g_00000001487433BF, (unsigned long long)sub_0000000140335370(&nLocal5));
            return pArg2;
        }
        Object_143DCE2C0_3** pLocal6 = (Object_143DCE2C0_3**)sub_0000000143DCF3F0(pLocal4, (void*)(long long)nLocal2);
        Object_143DCE2C0_4 tLocal7 = {};
        Object_143DCE2C0_3** pLocal8 = (Object_143DCE2C0_3**)sub_0000000143DCF320(pLocal4, pLocal6, tLocal7.n00);
        if (pLocal8 != pLocal6)
        {
            unsigned char nLocal9;
            void* pLocal10 = sub_0000000140335370(&nLocal9);
            void* pLocal11 = (*pLocal8)->Slot2();
            sub_00000001403353E0(pArg2, (void const*)pLocal11, (unsigned long long)pLocal10);
            return pArg2;
        }
    }
    LogWrite((char const*)"ClientPingService", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientPingService.cpp", 122, (char const*)"No ping report found - returning empty game site.");
    unsigned char nLocal12;
    sub_00000001403353E0(pArg2, (void const*)g_000000014874343F, (unsigned long long)sub_0000000140335370(&nLocal12));
    return pArg2;
}
