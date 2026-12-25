// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B197E0;
struct Object_144B197E0_1;
struct Object_144B197E0_2;
struct Object_144B197E0_3;
struct Object_144B197E0_4;
struct Object_144B197E0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B197E0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B197E0_2
{
    void* _unk0x00[3];
};
struct Object_144B197E0_1
{
    void* _unk0x00[3];
};
struct Object_144B197E0
{
    void* _unk0x00[3];
};

bool sub_0000000144B1A230(void*, void*);   // 0x0000000144B1A230
void* sub_0000000144B1A3E0(void*);   // 0x0000000144B1A3E0
void* sub_0000000144B1A410(void*);   // 0x0000000144B1A410
void* sub_0000000144B1B450(void*, void*);   // 0x0000000144B1B450
void sub_0000000144B1B590(void*);   // 0x0000000144B1B590
bool sub_0000000144B1B720(void*);   // 0x0000000144B1B720
void* sub_0000000144B1B750(void*, void*);   // 0x0000000144B1B750
void* sub_0000000144B1B8A0(void*);   // 0x0000000144B1B8A0
void sub_0000000144B1BB10(void*, void*);   // 0x0000000144B1BB10

// 0x0000000144B197E0
void sub_0000000144B197E0(void* pArg1, void* pArg2)
{
    sub_0000000144B1B590(pArg2);
    void* pLocal1 = pArg1;
    Object_144B197E0 tLocal2;
    Object_144B197E0_1 tLocal3;
    tLocal3 = *(Object_144B197E0_1*)sub_0000000144B1B450(pLocal1, &tLocal2);
    Object_144B197E0_2 tLocal4;
    void* pLocal5;
    for (; sub_0000000144B1A230(&tLocal3, sub_0000000144B1B750(pLocal5 = pArg1, &tLocal4)); sub_0000000144B1A410(&tLocal3))
    {
        if (!sub_0000000144B1B720(&((Object_144B197E0_3*)sub_0000000144B1A3E0(&tLocal3))->n08))
        {
            void* pLocal6 = *(void**)sub_0000000144B1B8A0(&((Object_144B197E0_4*)sub_0000000144B1A3E0(&tLocal3))->n08);
            sub_0000000144B1BB10(pArg2, &pLocal6);
        }
    }
}
