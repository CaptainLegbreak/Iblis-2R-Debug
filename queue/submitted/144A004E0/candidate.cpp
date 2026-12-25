// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144A004E0;
struct Object_144A004E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x297];
    unsigned char n328;                     // 0x328
    char _unk0x329[0x27];
    unsigned char n350;                     // 0x350
    char _unk0x351[0x4F];
    unsigned char n3A0;                     // 0x3A0
    char _unk0x3A1[0x4F];
    unsigned char n3F0;                     // 0x3F0
    char _unk0x3F1[0x4F];
    unsigned char n440;                     // 0x440
};

extern char g_000000014901DEB8[];   // 0x000000014901DEB8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000143DC1FB0(void*);   // 0x0000000143DC1FB0
void sub_000000014480BE50(void*);   // 0x000000014480BE50
void sub_0000000144819F00(void*);   // 0x0000000144819F00
void sub_0000000144A0C3E0(void*);   // 0x0000000144A0C3E0
void sub_0000000144A0CD10(void*);   // 0x0000000144A0CD10
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000144A004E0
void sub_0000000144A004E0(Object_144A004E0* pArg1)
{
    pArg1->p00 = g_000000014901DEB8;
    sub_000000014480BE50(&pArg1->n440);
    sub_0000000144819F00(&pArg1->n3F0);
    sub_0000000144A0C3E0(&pArg1->n3A0);
    sub_0000000144A0C3E0(&pArg1->n350);
    sub_000000014154A0E0(&pArg1->n328);
    sub_0000000144A0CD10(&pArg1->n90);
    sub_0000000143DC1FB0(&pArg1->n78);
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    sub_0000000144B4B170(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
