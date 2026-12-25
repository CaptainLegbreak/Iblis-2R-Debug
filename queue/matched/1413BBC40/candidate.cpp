// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413BBC40;
struct Object_1413BBC40_1;
struct Object_1413BBC40_1
{
    char _unk0x00[0x4];
};
struct Object_1413BBC40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140681870(void*);   // 0x0000000140681870
void sub_000000014068A730(void*, void*, void*);   // 0x000000014068A730
void sub_0000000141070E60(void*, void*, void*, void*);   // 0x0000000141070E60
void* sub_0000000141073EF0(void*, void*, void*, void*);   // 0x0000000141073EF0
void* sub_0000000141077130(void*, void*);   // 0x0000000141077130

// 0x00000001413BBC40
void sub_00000001413BBC40(Object_1413BBC40* pArg1, void* pArg2)
{
    Object_1413BBC40* pLocal1 = pArg1;
    Object_1413BBC40_1** pLocal2 = (Object_1413BBC40_1**)(&pLocal1->n08);
    Object_1413BBC40_1** pLocal3 = (Object_1413BBC40_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000140681870(pArg1);
    void* pLocal6 = sub_0000000141077130(pLocal5, pArg2);
    if (0 != 1)
        sub_0000000141073EF0(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_0000000140681870(pArg1);
        sub_000000014068A730(pLocal7, pLocal6, pArg2);
    }
    sub_0000000141070E60(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
