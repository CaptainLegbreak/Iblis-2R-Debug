// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FB120;
struct Object_1457FB120_1;
struct Object_1457FB120_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_1457FB120
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x4F];
    long long n68;                          // 0x68
};

void* sub_00000001457FCD00(void*, void*);   // 0x00000001457FCD00
void* sub_00000001457FCDF0(void*, void*);   // 0x00000001457FCDF0

// 0x00000001457FB120
void sub_00000001457FB120(Object_1457FB120* pArg1, void* pArg2, void* pArg3)
{
    ++pArg1->n68;
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_00000001457FCDF0(pLocal1, pArg2);
    long long* pLocal3 = (long long*)(&((Object_1457FB120_1*)sub_00000001457FCD00(pLocal2, pArg3))->n60);
    ++*pLocal3;
}
