// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14480E8D0;
struct Object_14480E8D0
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
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x4F];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x4F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x4F];
    unsigned char n1A8;                     // 0x1A8
};

extern char g_0000000148FBA150[];   // 0x0000000148FBA150
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_000000014480BE50(void*);   // 0x000000014480BE50
void sub_0000000144819F00(void*);   // 0x0000000144819F00
void sub_0000000144819F30(void*);   // 0x0000000144819F30
void sub_000000014481AAE0(void*);   // 0x000000014481AAE0
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x000000014480E8D0
void sub_000000014480E8D0(Object_14480E8D0* pArg1)
{
    pArg1->p00 = g_0000000148FBA150;
    sub_000000014480BE50(&pArg1->n1A8);
    sub_0000000144819F00(&pArg1->n158);
    sub_0000000144819F30(&pArg1->n108);
    sub_0000000144819F30(&pArg1->nB8);
    sub_000000014154A0E0(&pArg1->n90);
    sub_000000014481AAE0(&pArg1->n78);
    FreeBuffer(*(Buffer*)(&pArg1->n48));
    sub_0000000144B4B170(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
