// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14580F9B0;
struct Object_14580F9B0_1;
struct Object_14580F9B0_1
{
    void* _unk0x00[2];
};
struct Object_14580F9B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000145811440(void*, void*);   // 0x0000000145811440
void* sub_0000000145811570(void*, void*, void*, void*);   // 0x0000000145811570
void* sub_00000001458118F0(void*, void*, void*);   // 0x00000001458118F0

// 0x000000014580F9B0
void* sub_000000014580F9B0(Object_14580F9B0* pArg1, unsigned long long nArg2)
{
    long long nLocal1 = nArg2 / 1000;
    void* pLocal2 = &pArg1->n08;
    void* pLocal3 = &pArg1->n08;
    void* pLocal4;
    void* pLocal5 = *(void**)sub_00000001458118F0(pLocal3, &pLocal4, &nLocal1);
    void* pLocal6 = pLocal5;
    void* pLocal7 = &pArg1->n08;
    void* pLocal8;
    void* pLocal9 = *(void**)sub_0000000145811440(pLocal7, &pLocal8);
    void* pLocal10 = pLocal9;
    Object_14580F9B0_1 tLocal11;
    return sub_0000000145811570(pLocal2, &tLocal11, pLocal10, pLocal6);
}
