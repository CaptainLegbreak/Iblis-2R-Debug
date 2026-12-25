// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046D8F0;
struct Object_14046D8F0_1;
struct Object_14046D8F0_2;
struct Object_14046D8F0_3;
struct Object_1404760B0;
struct Object_14046D8F0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14046D8F0_2
{
    void* _unk0x00[3];
};
struct Object_14046D8F0_1
{
    void* _unk0x00[3];
};
struct Object_14046D8F0
{
    void* _unk0x00[4];
};

extern unsigned char g_0000000145BEFDF9;   // 0x0000000145BEFDF9
void* sub_000000014046E840(void*);   // 0x000000014046E840
void* sub_0000000140476050(void*, void*);   // 0x0000000140476050
void* sub_00000001404760B0(Object_1404760B0*, unsigned char);   // 0x00000001404760B0
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10

// 0x000000014046D8F0
void* sub_000000014046D8F0(Object_1404760B0* pArg1, void* pArg2)
{
    Object_14046D8F0 tLocal1;
    sub_000000014046E840(&tLocal1);
    Object_14046D8F0_1 tLocal2;
    sub_000000014047EC10(&tLocal1, &tLocal2, pArg2);
    Object_14046D8F0_2 tLocal3;
    if (sub_00000001404777B0(&tLocal2, sub_000000014047E220(&tLocal1, &tLocal3)))
    {
        sub_0000000140476050(pArg1, &((Object_14046D8F0_3*)sub_0000000140477B20(&tLocal2))->n28);
        sub_0000000140477370(&tLocal1);
        return pArg1;
    }
    sub_00000001404760B0(pArg1, g_0000000145BEFDF9);
    sub_0000000140477370(&tLocal1);
    return pArg1;
}
