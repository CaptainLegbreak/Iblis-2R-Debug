// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457E7870;
struct sub_000000014033A950_Object;
struct Object_1457E7870
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
    unsigned char n2A;                      // 0x2A
    unsigned char n2B;                      // 0x2B
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_00000001494AC9C8[];   // 0x00000001494AC9C8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
void sub_00000001457F0E40(void*);   // 0x00000001457F0E40
void sub_00000001457F0E60(void*);   // 0x00000001457F0E60
void sub_00000001457F0F80(void*);   // 0x00000001457F0F80
void sub_00000001457F10D0(void*);   // 0x00000001457F10D0
void* sub_00000001457F15A0(void*);   // 0x00000001457F15A0
void* sub_00000001457F15C0(void*);   // 0x00000001457F15C0
void sub_00000001457F2200(void*);   // 0x00000001457F2200
void sub_00000001457F2250(void*);   // 0x00000001457F2250
extern "C" __declspec(dllimport) void CoUninitialize();

// 0x00000001457E7870
void sub_00000001457E7870(Object_1457E7870* pArg1)
{
    pArg1->p00 = g_00000001494AC9C8;
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n58);
    if (*(volatile bool*)&pArg1->n2A)
    {
        if (sub_00000001457F15C0(&pArg1->n20))
            sub_00000001457F2250(&pArg1->n20);
        pArg1->n2A = 0;
    }
    if (*(volatile bool*)&pArg1->n2B)
    {
        if (sub_00000001457F15A0(&pArg1->n18))
            sub_00000001457F2200(&pArg1->n18);
        pArg1->n2B = 0;
    }
    if (*(volatile bool*)&pArg1->n28)
    {
        if (*(volatile bool*)&pArg1->n29)
            CoUninitialize();
        pArg1->n28 = 0;
        pArg1->n29 = 0;
    }
    pArg1->n2C = 0;
    sub_000000014033A950(&tLocal1);
    sub_0000000140335530(&pArg1->n88);
    FreeBuffer(*(Buffer*)(&pArg1->n60));
    sub_000000014033AB80(&pArg1->n58);
    FreeBuffer(*(Buffer*)(&pArg1->n30));
    sub_00000001457F0E60(&pArg1->n20);
    sub_00000001457F0E40(&pArg1->n18);
    sub_00000001457F0F80(&pArg1->n08);
    sub_00000001457F10D0(pArg1);
}
