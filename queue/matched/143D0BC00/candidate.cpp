// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0BC00;
struct Object_143D0BC00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                     // 0x108
};

bool sub_000000014197B870();   // 0x000000014197B870
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780

// 0x0000000143D0BC00
bool sub_0000000143D0BC00(Object_143D0BC00* pArg1)
{
    return (sub_000000014197B870() || !pArg1->n108) && sub_0000000143D0D780(&pArg1->n00);
}
