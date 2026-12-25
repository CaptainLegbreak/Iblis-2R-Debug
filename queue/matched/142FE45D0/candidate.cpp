// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FE45D0;
struct Object_142FE45D0
{
    char _unk0x00[0xC010];
    unsigned char nC010;                    // 0xC010
    char _unk0xC011[0x7F];
    unsigned char nC090;                    // 0xC090
    char _unk0xC091[0x5017];
    unsigned int n110A8;                    // 0x110A8
};

int sub_000000014141D630();   // 0x000000014141D630
void* sub_0000000142CA57C0(void*, void*);   // 0x0000000142CA57C0
void* sub_0000000142FE5760(void*, void*);   // 0x0000000142FE5760
// iblis: differs its result is used here

// 0x0000000142FE45D0
void sub_0000000142FE45D0(Object_142FE45D0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &pArg1->nC010;
    sub_0000000142FE5760(pLocal1, (void*)(unsigned long long)nArg2);
    int nLocal2 = sub_000000014141D630();
    void* pLocal3 = &pArg1->nC090;
    *(int*)sub_0000000142CA57C0(pLocal3, (void*)(unsigned long long)nArg2) = nLocal2;
    if (nArg2 < pArg1->n110A8)
        pArg1->n110A8 = nArg2;
}
