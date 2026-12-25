// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739B00;
struct Object_143739B00
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x7];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x3F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x1F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0xF];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x20F];
    unsigned char n430;                     // 0x430
    char _unk0x431[0x27];
    unsigned char n458;                     // 0x458
};

bool sub_000000014372F940(void**);   // 0x000000014372F940
void sub_000000014372FEC0(void*, int);   // 0x000000014372FEC0
void sub_0000000143738D40(void*, void*, void*, int, int, void*, void*);   // 0x0000000143738D40
int sub_000000014373BDF0(void*);   // 0x000000014373BDF0
int sub_000000014373C030(void*);   // 0x000000014373C030

// 0x0000000143739B00
int sub_0000000143739B00(Object_143739B00* pArg1)
{
    sub_000000014372FEC0(&pArg1->n430, 0);
    sub_000000014372FEC0(&pArg1->n1F0, 0);
    sub_000000014372FEC0(&pArg1->n220, 0);
    sub_000000014372F940((void**)(&pArg1->n1A8));
    sub_000000014372F940((void**)(&pArg1->n1B0));
    sub_0000000143738D40(&pArg1->n458, (void*)sub_000000014373BDF0, pArg1, 2, 0x4000, nullptr, (void*)"core::MonitorSendThread");
    sub_0000000143738D40(&pArg1->n210, (void*)sub_000000014373C030, pArg1, 2, 0x4000, nullptr, (void*)"core::MonitorRecvThread");
    return 0;
}
