// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1457FFDE0)(void*, void*);
struct Buffer;
struct Object_1457FFDE0;
struct Object_1457FFDE0_1;
struct Object_1457FFDE0_2;
struct Object_1457FFDE0_3;
struct Object_1457FFDE0_4;
struct Object_1457FFDE0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_1457FFDE0_3
{
    char _unk0x00[0x20];
    Fn_1457FFDE0 p20;                       // 0x20
};
struct Object_1457FFDE0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};
struct Object_1457FFDE0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xAF];
    unsigned char n100;                     // 0x100
};
struct Object_1457FFDE0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4C];
    unsigned char n78;                      // 0x78
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_00000001457FFF90(void*, int, void*, void*);   // 0x00000001457FFF90
void* sub_0000000145800450(void*, void*);   // 0x0000000145800450
void* sub_0000000145802BA0(void*);   // 0x0000000145802BA0
void* sub_0000000145803170(void*, void*);   // 0x0000000145803170

// 0x00000001457FFDE0
void sub_00000001457FFDE0(Object_1457FFDE0_1* pArg1, Object_1457FFDE0* pArg2)
{
    Buffer tLocal1;
    void* pLocal2 = sub_0000000145803170(&tLocal1, pArg2);
    int nLocal3 = pArg2->n28;
    bool bLocal4 = sub_00000001457FFF90(pArg1, nLocal3, pLocal2, &pArg2->n78);
    FreeBuffer(tLocal1);
    if (bLocal4)
    {
        Object_1457FFDE0_2* pLocal5 = (Object_1457FFDE0_2*)sub_0000000145802BA0(&pArg1->n50);
        pLocal5->Slot5();
    }
    else
    {
        Object_1457FFDE0_3** pLocal6 = (Object_1457FFDE0_3**)sub_0000000145802BA0(&pArg1->n50);
        Fn_1457FFDE0 pLocal7 = (*pLocal6)->p20;
        void* pLocal8;
        void* pLocal9 = sub_0000000145800450(pArg1, &pLocal8);
        pLocal7(pLocal6, pLocal9);
    }
    Object_1457FFDE0_4* pLocal10 = (Object_1457FFDE0_4*)sub_0000000145802BA0(&pArg1->n50);
    if (pLocal10->Slot2() && !pArg1->n100)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 307, (char const*)"FlowControl: Cannot fetch flow rules, allow send");
        pArg1->n100 = 1;
    }
}
