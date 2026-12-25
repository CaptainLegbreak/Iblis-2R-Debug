// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14372E540;
struct Object_14372E540_1;
struct Object_14372E540_2;
struct Object_14372E540_3;
struct Object_14372E540_4;
struct Object_14372E540_4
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
    virtual int Slot19(int, int);
    virtual void Slot20();
    virtual int Slot21(void*, int);
};
#pragma pack(push, 1)
struct Object_14372E540_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* _unk0x10[3];
    int _unk0x28;
};
#pragma pack(pop)
struct Object_14372E540_1
{
    char _unk0x00[0x28];
};
struct Object_14372E540_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_14372E540_1 t20;                 // 0x20
};
struct Object_14372E540
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5(void*, void*, int, float, void*, void*, void*);
};

extern char g_000000014B086618[];   // 0x000000014B086618
void* sub_000000014372EB90(void*, void*);   // 0x000000014372EB90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014372E540
void sub_000000014372E540(int nArg1, Object_14372E540_2* pArg2)
{
    Object_14372E540** pLocal1 = (Object_14372E540**)sub_000000014372EB90(g_000000014B086618, &nArg1);
    if (*pLocal1)
    {
        Object_14372E540_1 tLocal2;
        tLocal2 = pArg2->t20;
        Object_14372E540_3 tLocal3 = {};
        tLocal3.p08 = pArg2->p00;
        tLocal3.n04 = pArg2->n08;
        tLocal3.n00 = 64;
        Object_14372E540_4* pLocal4;
        int nLocal5 = (*pLocal1)->Slot5(&pLocal4, &tLocal2, 0, 2.0f, nullptr, nullptr, nullptr);
        if (nLocal5 >= 0)
        {
            nLocal5 = pLocal4->Slot21(&tLocal3, 0);
            if (nLocal5 >= 0)
            {
                nLocal5 = pLocal4->Slot19(0, 0);
                if (nLocal5 < 0)
                    LogWrite((char const*)"ControllerAudio", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\W32\\ControllerVibrationAudioContext.cpp", 117, (char const*)"Failed to play controller audio");
            }
        }
    }
}
