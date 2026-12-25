// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14487E090;
struct Object_14487E090
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x5F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

extern char g_0000000148FD9D60[];   // 0x0000000148FD9D60
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000144819F00(void*);   // 0x0000000144819F00
void sub_000000014487F170(void*);   // 0x000000014487F170
void sub_000000014487F380(void*);   // 0x000000014487F380
void sub_000000014487F4E0(void*);   // 0x000000014487F4E0

// 0x000000014487E090
void sub_000000014487E090(Object_14487E090* pArg1)
{
    pArg1->p00 = g_0000000148FD9D60;
    FreeBuffer(*(Buffer*)(&pArg1->nC0));
    sub_000000014487F380(&pArg1->nB8);
    sub_0000000144819F00(&pArg1->n58);
    sub_000000014487F4E0(&pArg1->n38);
    sub_000000014487F170(&pArg1->n08);
}
