// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410CF640;
struct Object_1410CF640_1;
struct Object_1410CF640_1
{
    char _unk0x00[0x8];
};
struct Object_1410CF640
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410D1920(void*);   // 0x00000001410D1920
void sub_00000001410E3BD0(void*, void*, void*);   // 0x00000001410E3BD0
void* sub_00000001410EB440(void*);   // 0x00000001410EB440
void* sub_000000014111AFD0(void*);   // 0x000000014111AFD0
void sub_000000014111B6B0(void*, void*, void*);   // 0x000000014111B6B0

// 0x00000001410CF640
void* sub_00000001410CF640(Object_1410CF640* pArg1, void* pArg2)
{
    Object_1410CF640* pLocal1 = pArg1;
    Object_1410CF640_1** pLocal2 = (Object_1410CF640_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001410EB440(pArg2);
    void* pLocal4 = sub_00000001410D1920(*pLocal2);
    void* pLocal5 = sub_000000014111AFD0(pArg1);
    sub_00000001410E3BD0(pLocal5, pLocal4, pLocal3);
    sub_000000014111B6B0(pArg1, *pLocal2, *pLocal2);
    Object_1410CF640_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
