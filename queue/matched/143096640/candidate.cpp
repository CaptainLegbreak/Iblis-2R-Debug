// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143096640;
struct Object_143096640
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xC7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x1F];
    unsigned char n1B8;                     // 0x1B8
};

extern char g_0000000147C0B3A8[];   // 0x0000000147C0B3A8
void* sub_0000000141062620(void*);   // 0x0000000141062620
void* sub_0000000141108CD0(void*, void*);   // 0x0000000141108CD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A9CA50(void*);   // 0x0000000142A9CA50
void* sub_0000000143096590(void*);   // 0x0000000143096590

// 0x0000000143096640
void* sub_0000000143096640(Object_143096640* pArg1, void* pArg2)
{
    sub_0000000141108CD0(pArg1, pArg2);
    pArg1->p00 = g_0000000147C0B3A8;
    sub_0000000142A9CA50(&pArg1->nD0);
    sub_0000000143096590(&pArg1->n198);
    sub_0000000141062620(&pArg1->n1B8);
    return pArg1;
}
