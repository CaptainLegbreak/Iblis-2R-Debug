// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AD860;
struct Object_1433AD860_1;
struct Object_1433AD860_2;
struct Object_1433AD860_3;
struct Object_1433AD860_4;
struct Object_1433AD860_5;
struct Object_1433AD860_6;
struct Object_1433AD860_7;
struct Object_1433AD860_7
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
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76(void*);
};
struct Object_1433AD860_6
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    long long n28;                          // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    long long n40;                          // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    char _unk0x64[0x4];
};
struct Object_1433AD860_5
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_1433AD860_4
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_1433AD860_3
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_1433AD860_2
{
    Object_1433AD860_1* p00;                // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    Object_1433AD860_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    unsigned int n20;                       // 0x20
    char _unk0x24[0x4];
    Object_1433AD860_4* p28;                // 0x28
    unsigned int n30;                       // 0x30
    unsigned int n34;                       // 0x34
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_1433AD860_5* p40;                // 0x40
    unsigned int n48;                       // 0x48
    unsigned int n4C;                       // 0x4C
    unsigned int n50;                       // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
struct Object_1433AD860_1
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                              // 0x68
};
struct Object_1433AD860
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
    char _unk0x40[0x20];
    Object_1433AD860_7* p60;                // 0x60
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_00000001433A1D10(void*);   // 0x00000001433A1D10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433AD860
void sub_00000001433AD860(Object_1433AD860* pArg1, Object_1433AD860_2* args)
{
    sub_00000001433A1D10((char*)pArg1 - 32);
    Object_1433AD860_1* rayGenShaderRecordBuffer = args->p00;
    Object_1433AD860_3* missShaderTableBuffer = args->p10;
    Object_1433AD860_4* hitShaderTableBuffer = args->p28;
    Object_1433AD860_5* callableShaderTableBuffer = args->p40;
    Object_1433AD860_6 desc = {};
    desc.n00 = (unsigned long long)args->n08 + rayGenShaderRecordBuffer->n18;
    desc.p08 = (void*)(unsigned long long)args->n0C;
    desc.n10 = (unsigned long long)args->n18 + missShaderTableBuffer->n18;
    desc.p18 = (void*)(unsigned long long)args->n1C;
    desc.p20 = (void*)(unsigned long long)args->n20;
    desc.n28 = (unsigned long long)args->n30 + hitShaderTableBuffer->n18;
    desc.p30 = (void*)(unsigned long long)args->n34;
    desc.p38 = (void*)(unsigned long long)args->n38;
    if (callableShaderTableBuffer)
    {
        desc.n40 = (unsigned long long)args->n48 + callableShaderTableBuffer->n18;
        desc.p48 = (void*)(unsigned long long)args->n4C;
        desc.p50 = (void*)(unsigned long long)args->n50;
    }
    desc.n58 = args->n54;
    desc.n5C = args->n58;
    desc.n60 = args->n5C;
    pArg1->p60->Slot76(&desc);
    sub_0000000143365E10(pArg1->p38, callableShaderTableBuffer ? callableShaderTableBuffer->p68 : nullptr);
    sub_0000000143365E10(pArg1->p38, rayGenShaderRecordBuffer->p68);
    sub_0000000143365E10(pArg1->p38, missShaderTableBuffer->p68);
    sub_0000000143365E10(pArg1->p38, hitShaderTableBuffer->p68);
}
