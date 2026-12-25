// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145806230;
struct Object_145806230_1;
struct Object_145806230_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_145806230
{
    char _unk0x00[0x8];
    Object_145806230_1 t08;                 // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x5F];
    unsigned char n98;                      // 0x98
    bool b99;                               // 0x99
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0

// 0x0000000145806230
bool sub_0000000145806230(Object_145806230* pArg1)
{
    if (!pArg1->n98)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
            LogWrite((char const*)"Telemetry", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\manual_controller.cpp", 39, (char const*)"The flow control is in manual mode.");
        Buffer tLocal1;
        InlineString16(&tLocal1);
        sub_00000001403B8020(&tLocal1, &pArg1->n38);
        (&pArg1->t08)->Slot4(&tLocal1);
        pArg1->n98 = 1;
        FreeBuffer(tLocal1);
    }
    return pArg1->b99;
}
