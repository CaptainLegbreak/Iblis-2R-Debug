// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143575FA0;
struct Object_143575FA0_1;
struct Object_143575FA0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143575FA0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x28];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x12F];
    unsigned char n170;                     // 0x170
};

void sub_000000014352C880(void*, void*);   // 0x000000014352C880
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014357A2E0(void*);   // 0x000000014357A2E0
void* sub_000000014357A300(void*);   // 0x000000014357A300

// 0x0000000143575FA0
void sub_0000000143575FA0(Object_143575FA0* pArg1)
{
    if (Byte(pArg1->n40) == Byte(5))
        return;
    void* pLocal1 = &pArg1->n170;
    Object_143575FA0_1** pLocal2 = (Object_143575FA0_1**)sub_000000014357A2E0(pLocal1);
    for (Object_143575FA0_1** pLocal3 = (Object_143575FA0_1**)sub_000000014357A300(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143575FA0_1* pLocal4 = *pLocal2;
        sub_000000014352C880(pArg1->p10, pLocal4->p18);
    }
}
