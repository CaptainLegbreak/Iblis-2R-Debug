// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x27];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    void* p1E8;                             // 0x1E8
    unsigned char n1F0;                     // 0x1F0
};

extern char g_00000001489C8978[];   // 0x00000001489C8978
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014041C410(void*);   // 0x000000014041C410
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143F57970
void* sub_0000000143F57970(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8978;
    InlineString16(&pArg1->n168);
    InlineString16(&pArg1->n190);
    InlineString16(&pArg1->n1B8);
    pArg1->n1E0 = 130;
    pArg1->n1E4 = 1;
    pArg1->p1E8 = nullptr;
    sub_000000014041C410(&pArg1->n1F0);
    return pArg1;
}
