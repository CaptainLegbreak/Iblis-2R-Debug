// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D7820;
struct Object_1450D7820_1;
struct Object_1450D7820_1
{
    char _unk0x00[0x30];
    unsigned char nC0;                      // 0x30
};
struct Object_1450D7820
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149388A1E[];   // 0x0000000149388A1E
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014505CEB0(void*, void*, void*, void*);   // 0x000000014505CEB0
void* sub_0000000145061100(void*, void*);   // 0x0000000145061100
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_000000014511E140(void*, void*);   // 0x000000014511E140
bool sub_000000014511E1D0(void*);   // 0x000000014511E1D0
void* sub_000000014511E870(void*, void*, void*);   // 0x000000014511E870
void* sub_000000014511E9C0(void*, void*);   // 0x000000014511E9C0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void sub_000000014511F0E0(void*);   // 0x000000014511F0E0
void* sub_000000014511F620(void*, void*);   // 0x000000014511F620

// 0x00000001450D7820
void* sub_00000001450D7820(Object_1450D7820* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000145061100(&nLocal3, sub_000000014511E140(pArg1, &nLocal2));
    sub_000000014511F0E0(pArg1);
    Object_1450D7820_1** pLocal4 = (Object_1450D7820_1**)sub_000000014511E9C0(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1450D7820_1** pLocal5 = (Object_1450D7820_1**)sub_000000014511E870(pArg1, pLocal4, pArg2);
    Object_1450D7820_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1450D7820_1*)sub_000000014511F620(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)128, pLocal6);
        sub_000000014505CEB0(pLocal7, *pLocal4, g_0000000149388A1E, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014511E1D0(pArg1);
    }
    return &pLocal6->nC0;
}
