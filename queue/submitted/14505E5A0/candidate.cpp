// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14505E5A0;
struct Object_14505E5A0_1;
struct Object_14505E5A0_1
{
    void* _unk0x00[5];
};
struct Object_14505E5A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014938E178[];   // 0x000000014938E178
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void sub_0000000145068B40(void*, void*, void*, void*, int);   // 0x0000000145068B40
void* sub_000000014509C690(void*);   // 0x000000014509C690

// 0x000000014505E5A0
void* sub_000000014505E5A0(Object_14505E5A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014938E178;
    void* pLocal1 = sub_0000000140335550((void*)472, &pArg1->n10);
    int nLocal2 = *(int*)sub_000000014509C690(pArg5);
    int nLocal3 = nLocal2;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    Object_14505E5A0_1 tLocal6;
    Object_14505E5A0_1* pLocal7 = &tLocal6;
    void* pLocal8 = D2Value1414FAA90Strc(pLocal7, sub_0000000140381610(pArg4));
    void* pLocal9 = sub_00000001403BE2C0(pArg3);
    void* pLocal10 = sub_00000001403BE2C0(pArg2);
    sub_0000000145068B40(pLocal1, pLocal10, pLocal9, pLocal8, nLocal5);
    return pArg1;
}
