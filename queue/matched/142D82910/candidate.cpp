// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D82910;
struct Object_142D82910_1;
struct Object_142D82910_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    unsigned char nB8;                      // 0xB8
};
struct Object_142D82910
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0
void* sub_0000000142D8A420(void*);   // 0x0000000142D8A420
void* sub_0000000142D8DEC0(void*, void*);   // 0x0000000142D8DEC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D82910
void* sub_0000000142D82910(Object_142D82910* pArg1, Object_142D82910_1* pArg2)
{
    Object_142D82910* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, sub_0000000140867AC0(&pArg2->n00));
    void* pLocal2 = &pArg1->nB8;
    sub_0000000142D8DEC0(pLocal2, sub_0000000142D8A420(&pArg2->nB8));
    return pArg1;
}
