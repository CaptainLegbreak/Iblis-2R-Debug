// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144F0B000;
struct Object_144F0B000
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x13F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x2F];
    void* p178;                             // 0x178
    unsigned char n180;                     // 0x180
    char _unk0x181[0x1F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x17];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    unsigned char n228;                     // 0x228
};

extern char g_000000014935BE58[];   // 0x000000014935BE58
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140345710(void*);   // 0x0000000140345710
void sub_00000001415A0780(void*);   // 0x00000001415A0780
void sub_0000000144F0AC20(void*);   // 0x0000000144F0AC20
void sub_0000000144F0D350(void*);   // 0x0000000144F0D350
void sub_0000000144F0D380(void*);   // 0x0000000144F0D380
void sub_0000000144F0D3A0(void*);   // 0x0000000144F0D3A0
void* sub_0000000144F0D7E0(void*, int);   // 0x0000000144F0D7E0
void sub_0000000144F0DE50(void*);   // 0x0000000144F0DE50

// 0x0000000144F0B000
void sub_0000000144F0B000(Object_144F0B000* pArg1)
{
    pArg1->p00 = g_000000014935BE58;
    void* pLocal1 = pArg1->p178;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_0000000144F0D7E0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    sub_0000000144F0DE50(&pArg1->n228);
    FreeBuffer(*(Buffer*)(&pArg1->n200));
    sub_0000000144F0D350(&pArg1->n1D8);
    sub_0000000140345710(&pArg1->n1C0);
    sub_0000000140345710(&pArg1->n1A0);
    sub_00000001415A0780(&pArg1->n180);
    sub_0000000144F0D380(&pArg1->n148);
    sub_0000000144F0AC20(&pArg1->n08);
    sub_0000000144F0D3A0(pArg1);
}
