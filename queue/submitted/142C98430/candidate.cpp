// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98430;
struct Object_142C98430
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3A7];
    void* p3B0;                             // 0x3B0
};

extern char g_00000001479BD7B8[];   // 0x00000001479BD7B8
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C98430
void* sub_0000000142C98430(Object_142C98430* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD7B8;
    sub_0000000142C98010(&pArg1->n08);
    pArg1->p3B0 = nullptr;
    return pArg1;
}
