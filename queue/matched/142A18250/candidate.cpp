// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A18250;
struct Object_142A29910;
struct Object_142A18250
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned short n78;                     // 0x78
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000142A1BF50(void*);   // 0x0000000142A1BF50
// iblis: differs its result is used here
void sub_0000000142A1C740(void*, void*);   // 0x0000000142A1C740
unsigned char sub_0000000142A29910(Object_142A29910*, void*);   // 0x0000000142A29910

// 0x0000000142A18250
bool sub_0000000142A18250(Object_142A18250* pArg1, void* pArg2, unsigned short nArg3)
{
    sub_00000001403361E0(&pArg1->n60, (void*)24);
    pArg1->n78 = nArg3;
    Object_142A29910* pLocal1 = (Object_142A29910*)(&pArg1->n60);
    if (!sub_0000000142A29910(pLocal1, pArg2))
    {
        sub_0000000142A1C740(pArg1, pArg2);
        return true;
    }
    else
        return sub_0000000142A1BF50(pArg1);
}
