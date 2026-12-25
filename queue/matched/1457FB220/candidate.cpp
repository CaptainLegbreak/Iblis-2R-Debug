// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FB220;
struct Object_1457FB220_1;
struct Object_1457FB220_1
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_1457FB220
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x5F];
    long long n78;                          // 0x78
};

void* sub_00000001457FCD00(void*, void*);   // 0x00000001457FCD00
void* sub_00000001457FCDF0(void*, void*);   // 0x00000001457FCDF0

// 0x00000001457FB220
void sub_00000001457FB220(Object_1457FB220* pArg1, void* pArg2, void* pArg3)
{
    ++pArg1->n78;
    void* pLocal1 = &pArg1->n18;
    void* pLocal2 = sub_00000001457FCDF0(pLocal1, pArg2);
    long long* pLocal3 = (long long*)(&((Object_1457FB220_1*)sub_00000001457FCD00(pLocal2, pArg3))->n70);
    ++*pLocal3;
}
