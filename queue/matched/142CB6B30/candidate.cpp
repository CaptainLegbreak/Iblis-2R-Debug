// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB6B30;
struct Object_142CB6B30_1;
struct Object_142CB6B30_2;
struct Object_142CB6B30_3;
struct Object_142CB6B30_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_142CB6B30_1
{
    char _unk0x00[0x1A0];
};
struct Object_142CB6B30_2
{
    char _unk0x00[0x8F10];
    Object_142CB6B30_1 at8F10[1];           // 0x8F10
    char _unk0x90B0[0x344];
    unsigned int n93F4;                     // 0x93F4
    char _unk0x93F8[0x139E8];
    unsigned char n1CDE0;                   // 0x1CDE0
};
struct Object_142CB6B30
{
    void* _unk0x00[2];
};

extern char g_00000001479BEB90[];   // 0x00000001479BEB90
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142F774C0(void*, void*, void*, void*);   // 0x0000000142F774C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142CB6B30
void sub_0000000142CB6B30(Object_142CB6B30_2** pArg1, Object_142CB6B30_3* pArg2)
{
    Object_142CB6B30 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BEB90, 1);
    Object_142CB6B30_1* pLocal2 = &(*pArg1)->at8F10[(unsigned long long)(*pArg1)->n93F4];
    void* pLocal3 = &(*pArg1)->n1CDE0;
    sub_0000000142F774C0(pLocal3, pLocal2, pArg2->p18, pArg2);
    sub_000000014033AAB0(&tLocal1);
}
