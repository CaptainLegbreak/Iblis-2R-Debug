// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14487E110;
struct Object_14487E110_1;
struct Object_14487E110_2;
struct Object_14487E110_3;
struct Object_14487E110_4;
struct Object_14487E110_4
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_14487E110_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14487E110_2
{
    void* _unk0x00[3];
};
struct Object_14487E110_1
{
    void* _unk0x00[3];
};
struct Object_14487E110
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x2F];
    unsigned char nE8;                      // 0xE8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014481C250(void*);   // 0x000000014481C250
void* sub_000000014487E750(void*);   // 0x000000014487E750
bool sub_000000014487F690(void*, void*);   // 0x000000014487F690
void* sub_000000014487F6E0(void*);   // 0x000000014487F6E0
void* sub_000000014487F740(void*);   // 0x000000014487F740
void* sub_000000014487F7A0(void*);   // 0x000000014487F7A0
void* sub_000000014487F820(void*);   // 0x000000014487F820
void* sub_00000001448801D0(void*, void*);   // 0x00000001448801D0
void* sub_0000000144880720(void*, void*);   // 0x0000000144880720
void sub_00000001448B35A0(void*);   // 0x00000001448B35A0

// 0x000000014487E110
unsigned char sub_000000014487E110(Object_14487E110* pArg1)
{
    Buffer tLocal1;
    sub_000000014487E750(&tLocal1);
    LogWrite((char const*)"\"bgs_client\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\Interface.cpp", 62, (char const*)">>> %s", sub_000000014033DC20(&tLocal1));
    if (!pArg1->Slot3())
    {
        LogWrite((char const*)"\"bgs_client\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Common\\Interface.cpp", 66, (char const*)"Failed to initialize bgs_low.");
        unsigned char nLocal2 = 0;
        FreeBuffer(tLocal1);
        return nLocal2;
    }
    sub_00000001448B35A0(sub_000000014487F6E0(&pArg1->nB8));
    pArg1->Slot2();
    void* pLocal3 = &pArg1->n38;
    Object_14487E110_1 tLocal4;
    sub_00000001448801D0(pLocal3, &tLocal4);
    Object_14487E110_2 tLocal5;
    sub_0000000144880720(pLocal3, &tLocal5);
    for (; sub_000000014487F690(&tLocal4, &tLocal5); sub_000000014487F820(&tLocal4))
    {
        Object_14487E110_3* pLocal6 = (Object_14487E110_3*)sub_000000014487F7A0(&tLocal4);
        Object_14487E110_4* pLocal7 = (Object_14487E110_4*)sub_000000014487F740(&pLocal6->n08);
        pLocal7->Slot1();
    }
    pArg1->nE8 = 1;
    sub_000000014481C250(&pArg1->n58);
    unsigned char nLocal8 = 1;
    FreeBuffer(tLocal1);
    return nLocal8;
}
