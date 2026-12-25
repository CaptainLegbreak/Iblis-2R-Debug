// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BE6C30;
struct Object_142BE6C30_1;
struct Object_142BE6C30_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_142BE6C30
{
    void* _unk0x00[3];
};

void* sub_0000000142BF8ED0(void*, void*, void*);   // 0x0000000142BF8ED0
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0

// 0x0000000142BE6C30
void sub_0000000142BE6C30(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_142BE6C30 tLocal1;
    Object_142BE6C30_1 tLocal2;
    tLocal2 = *(Object_142BE6C30_1*)sub_0000000142BF8ED0(&tLocal1, pArg1, pArg4);
    sub_0000000142EF66F0(pArg2, nArg3, tLocal2.p00, tLocal2.n10, tLocal2.n14);
}
