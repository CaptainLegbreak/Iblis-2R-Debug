// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6A000;
struct Object_142A6A000_1;
struct Object_142A6A000_1
{
    char _unk0x00[0xC8];
};
struct Object_142A6A000
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141731950(void*);   // 0x0000000141731950
void* sub_000000014178AA10(void*);   // 0x000000014178AA10
void sub_000000014178AFF0(void*, void*, void*);   // 0x000000014178AFF0
void* sub_0000000142A7CE80(void*, void*, void*);   // 0x0000000142A7CE80
void* sub_0000000142A88300(void*);   // 0x0000000142A88300

// 0x0000000142A6A000
void* sub_0000000142A6A000(Object_142A6A000* pArg1, void* pArg2)
{
    Object_142A6A000* pLocal1 = pArg1;
    Object_142A6A000_1** pLocal2 = (Object_142A6A000_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A88300(pArg2);
    void* pLocal4 = sub_0000000141731950(*pLocal2);
    void* pLocal5 = sub_000000014178AA10(pArg1);
    sub_0000000142A7CE80(pLocal5, pLocal4, pLocal3);
    sub_000000014178AFF0(pArg1, *pLocal2, *pLocal2);
    Object_142A6A000_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
