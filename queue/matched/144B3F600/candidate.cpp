// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B3F600)(void*, void*);
struct Buffer;
struct Object_144B3F600;
struct Object_144B3F600_1;
struct Object_144B3F600_1
{
    char _unk0x00[0x20];
    Fn_144B3F600 p20;                       // 0x20
};
struct Object_144B3F600
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
};

extern char g_00000001490CDAA0[];   // 0x00000001490CDAA0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403871B0(void*);   // 0x00000001403871B0
int sub_0000000144B3F700(void*);   // 0x0000000144B3F700
int sub_0000000144B3FC30(void*);   // 0x0000000144B3FC30
void sub_0000000144B43890(void*);   // 0x0000000144B43890
void sub_0000000144B438C0(void*);   // 0x0000000144B438C0
void sub_0000000144B43900(void*);   // 0x0000000144B43900
void sub_0000000144B43960(void*);   // 0x0000000144B43960
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B3F600
void sub_0000000144B3F600(Object_144B3F600* pArg1)
{
    pArg1->p00 = g_00000001490CDAA0;
    if (sub_0000000144B3F700(pArg1) == 1 || !sub_0000000144B3F700(pArg1))
        sub_0000000144B3FC30(pArg1);
    Object_144B3F600_1** pLocal1 = (Object_144B3F600_1**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B3F600 pLocal2 = (*pLocal1)->p20;
    void* pLocal3 = pArg1->p18;
    pLocal2(pLocal1, pLocal3);
    FreeBuffer(*(Buffer*)(&pArg1->n80));
    sub_0000000144B43890(&pArg1->n60);
    sub_0000000144B438C0(&pArg1->n50);
    sub_00000001403871B0(&pArg1->n28);
    sub_0000000144B43960(&pArg1->n10);
    sub_0000000144B43900(&pArg1->n08);
}
