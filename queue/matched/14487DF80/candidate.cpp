// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14487DF80;
struct Object_14487DF80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x27];
    unsigned char nE8;                      // 0xE8
};

extern char g_0000000148FD9D60[];   // 0x0000000148FD9D60
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143DB61A0(void*);   // 0x0000000143DB61A0
void sub_0000000143DB84B0(void*);   // 0x0000000143DB84B0
void* sub_0000000144818740(void*);   // 0x0000000144818740
void* sub_000000014487ECA0(void*, void*, void*);   // 0x000000014487ECA0
void* sub_000000014487EE70(void*);   // 0x000000014487EE70
void* sub_000000014487F040(void*);   // 0x000000014487F040

// 0x000000014487DF80
void* sub_000000014487DF80(Object_14487DF80* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = g_0000000148FD9D60;
    sub_000000014487EE70(&pArg1->n08);
    sub_000000014487F040(&pArg1->n38);
    sub_0000000144818740(&pArg1->n58);
    pArg1->nA8 = nArg2;
    pArg1->nAC = nArg4;
    pArg1->nB0 = nArg4;
    pArg1->nB4 = nArg3;
    void* pLocal1 = pArg6;
    void* pLocal2 = sub_0000000143DB61A0(pArg5);
    sub_000000014487ECA0(&pArg1->nB8, pLocal2, pLocal1);
    InlineString16(&pArg1->nC0);
    pArg1->nE8 = 0;
    sub_0000000143DB84B0(pArg5);
    return pArg1;
}
