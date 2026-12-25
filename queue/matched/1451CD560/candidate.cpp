// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451CD560;
struct Object_1451CD8C0;
struct Object_1451CD560
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1451CD8C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x27];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x17];
    Object_1451CD560* p198;                 // 0x198
    char _unk0x1A0[0x10];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x2F];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0xF];
    unsigned char n1F8;                     // 0x1F8
    char _unk0x1F9[0xF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xF];
    unsigned char n258;                     // 0x258
    char _unk0x259[0xF];
    unsigned char n268;                     // 0x268
    char _unk0x269[0xF];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x27];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    void* p2C8;                             // 0x2C8
    void* p2D0;                             // 0x2D0
    char _unk0x2D8[0x10];
    unsigned char n2E8;                     // 0x2E8
};

extern char g_000000014939A8F0[];   // 0x000000014939A8F0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014055D760(void*);   // 0x000000014055D760
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_0000000144B308F0(void*);   // 0x0000000144B308F0
void sub_00000001450C9FD0(void*);   // 0x00000001450C9FD0
void sub_00000001450CB010(void*);   // 0x00000001450CB010
void sub_00000001451B5700(void*);   // 0x00000001451B5700
void* sub_00000001451CD8C0(Object_1451CD8C0*);   // 0x00000001451CD8C0
void sub_00000001451D2FD0(void*);   // 0x00000001451D2FD0
void sub_00000001451D3010(void*);   // 0x00000001451D3010
void sub_00000001451D30B0(void*);   // 0x00000001451D30B0

// 0x00000001451CD560
void sub_00000001451CD560(Object_1451CD8C0* pArg1)
{
    pArg1->p00 = g_000000014939A8F0;
    pArg1->p198->Slot4(pArg1->p2C8);
    pArg1->p198->Slot4(pArg1->p2D0);
    sub_00000001451CD8C0(pArg1);
    sub_000000014055D760(&pArg1->n2E8);
    sub_0000000140C8B890(&pArg1->n2A0);
    sub_00000001451D3010(&pArg1->n278);
    sub_00000001450CB010(&pArg1->n268);
    sub_00000001450CB010(&pArg1->n258);
    sub_00000001450CB010(&pArg1->n248);
    sub_00000001450CB010(&pArg1->n238);
    sub_00000001450CB010(&pArg1->n228);
    sub_00000001450CB010(&pArg1->n218);
    sub_00000001450C9FD0(&pArg1->n208);
    sub_00000001450C9FD0(&pArg1->n1F8);
    sub_00000001451D2FD0(&pArg1->n1E8);
    FreeBuffer(*(Buffer*)(&pArg1->n1B8));
    sub_00000001451D30B0(&pArg1->n1B0);
    sub_0000000144B308F0(&pArg1->n180);
    FreeBuffer(*(Buffer*)(&pArg1->n158));
    FreeBuffer(*(Buffer*)(&pArg1->n130));
    sub_00000001451B5700(pArg1);
}
