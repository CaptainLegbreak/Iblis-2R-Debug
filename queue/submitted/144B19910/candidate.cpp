// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B19910;
struct Object_144B19910_1;
struct Object_144B19910_2;
struct Object_144B19910_3;
struct Object_144B19910_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B19910_2
{
    void* _unk0x00[3];
};
struct Object_144B19910_1
{
    void* _unk0x00[3];
};
struct Object_144B19910
{
    void* _unk0x00[3];
};

bool sub_0000000144B1A230(void*, void*);   // 0x0000000144B1A230
void* sub_0000000144B1A3E0(void*);   // 0x0000000144B1A3E0
void* sub_0000000144B1A410(void*);   // 0x0000000144B1A410
void* sub_0000000144B1B450(void*, void*);   // 0x0000000144B1B450
void* sub_0000000144B1B750(void*, void*);   // 0x0000000144B1B750
void* sub_0000000144B1C290(void*);   // 0x0000000144B1C290

// 0x0000000144B19910
void* sub_0000000144B19910(void* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_144B19910 tLocal3;
    Object_144B19910_1 tLocal4;
    tLocal4 = *(Object_144B19910_1*)sub_0000000144B1B450(pLocal2, &tLocal3);
    Object_144B19910_2 tLocal5;
    void* pLocal6;
    for (; sub_0000000144B1A230(&tLocal4, sub_0000000144B1B750(pLocal6 = pArg1, &tLocal5)); sub_0000000144B1A410(&tLocal4))
    {
        nLocal1 += (long long)sub_0000000144B1C290(&((Object_144B19910_3*)sub_0000000144B1A3E0(&tLocal4))->n08);
    }
    return (void*)nLocal1;
}
