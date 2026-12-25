// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14033EB80;
struct Object_14033EB80_1;
struct Object_14033EB80_2;
struct Object_14033EB80_3;
struct Object_14033EB80_3
{
    unsigned long long n00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_14033EB80_2* p10;                // 0x10
    Object_14033EB80_1* p18;                // 0x18
};
struct Object_14033EB80_2
{
    char _unk0x00[0x10];
};
struct Object_14033EB80_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14033EB80
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    long long n60;                          // 0x60
    unsigned long long n68;                 // 0x68
    long long n70;                          // 0x70
    Object_14033EB80_2* p78;                // 0x78
    Object_14033EB80_1* p80;                // 0x80
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403374C0(void*);   // 0x00000001403374C0
void* sub_000000014033A070(void*);   // 0x000000014033A070
void* sub_000000014033EB00(void*);   // 0x000000014033EB00
void sub_000000014033F4F0(void*, void*, int);   // 0x000000014033F4F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0

// 0x000000014033EB80
bool sub_000000014033EB80(Object_14033EB80* pArg1, void* pArg2)
{
    long long nLocal1 = pArg1->n68 - 1;
    pArg1->n68 <<= 1;
    Object_14033EB80_1* pLocal2 = (Object_14033EB80_1*)sub_000000014033EB00((void*)(pArg1->n68 * 16 + 39));
    if (!pLocal2)
    {
        pArg1->n68 >>= 1;
        return false;
    }
    Object_14033EB80_2* pLocal3 = (Object_14033EB80_2*)sub_00000001403374C0(&pLocal2->n20);
    long long nLocal4 = 0;
    if (pArg1->n60 != 0)
    {
        long long nLocal5 = pArg1->n70 - pArg1->n60 & nLocal1;
        do
        {
            pLocal3[nLocal4] = pArg1->p78[nLocal5];
            ++nLocal4;
            nLocal5 = nLocal5 + 1 & nLocal1;
        } while (nLocal5 != pArg1->n70);
    }
    void* pLocal6 = sub_0000000140335550((void*)32, pLocal2);
    Object_14033EB80_3* pLocal7 = (Object_14033EB80_3*)sub_000000014033A070(pLocal6);
    pLocal7->n00 = pArg1->n68;
    void* pLocal8 = &pLocal7->n08;
    sub_000000014033F6B0(pLocal8, (char*)pArg2 - 1, 0);
    pLocal7->p10 = pLocal3;
    pLocal7->p18 = pArg1->p80;
    pArg1->n70 = nLocal4;
    pArg1->p78 = pLocal3;
    pArg1->p80 = pLocal2;
    void* pLocal9 = &pArg1->n58;
    sub_000000014033F4F0(pLocal9, pLocal7, 3);
    return true;
}
