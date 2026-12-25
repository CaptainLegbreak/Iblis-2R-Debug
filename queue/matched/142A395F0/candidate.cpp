// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A28710_This;
struct Object_142A395F0;
struct Object_142A395F0_1;
struct Object_142A28710_This
{
    void* sub_0000000142A28710(void*);   // 0x0000000142A28710
    char _unk0x00[0x8];
};
struct Object_142A395F0_1
{
    void* _unk0x00[2];
};
struct Object_142A395F0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

bool sub_0000000142A21FE0(void*, void*);   // 0x0000000142A21FE0
void sub_0000000142A38D50(void*, int, void*, void*, void*);   // 0x0000000142A38D50
void* sub_0000000142A39B40(void*);   // 0x0000000142A39B40
void* sub_0000000142A39B70(void*);   // 0x0000000142A39B70
void* sub_0000000142A39DC0(void*, void*);   // 0x0000000142A39DC0

// 0x0000000142A395F0
void sub_0000000142A395F0(Object_142A395F0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    *pArg2 = 56;
    *pArg3 = 0;
    *pArg4 = 0;
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = &pArg1->n10;
    void* pLocal5;
    sub_0000000142A39DC0(pLocal4, &pLocal5);
    Object_142A395F0_1 tLocal6;
    for (; sub_0000000142A21FE0(&pLocal5, ((Object_142A28710_This*)(&pArg1->n10))->sub_0000000142A28710(&tLocal6)); sub_0000000142A39B70(&pLocal5))
    {
        void* pLocal7 = sub_0000000142A39B40(&pLocal5);
        int nLocal8 = pArg1->n08;
        sub_0000000142A38D50(pLocal7, nLocal8, &nLocal1, &nLocal2, &nLocal3);
        *pArg2 += nLocal1;
        *pArg3 += nLocal2;
        *pArg4 += nLocal3;
    }
}
