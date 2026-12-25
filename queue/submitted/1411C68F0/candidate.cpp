// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411C68F0;
struct Object_1411C68F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001411D60E0(void*);   // 0x00000001411D60E0
void sub_000000014121FA40(void*, void*, void*);   // 0x000000014121FA40
void* sub_0000000141245260(void*);   // 0x0000000141245260

// 0x00000001411C68F0
void sub_00000001411C68F0(Object_1411C68F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141245260(pArg2);
    void* pLocal2 = sub_00000001411D60E0((void*)pArg1->n08);
    void* pLocal3 = pArg1->p10;
    sub_000000014121FA40(pLocal3, pLocal2, pLocal1);
    ++pArg1->n08;
}
