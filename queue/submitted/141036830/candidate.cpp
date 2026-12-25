// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035E5E0;
struct Object_141036830;
struct Object_141036830_1;
struct Object_141036830_2;
struct Object_141036830_3;
struct Registry_1409A3300;
struct Object_141036830_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141036830_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141036830_1
{
    void* _unk0x00[2];
};
struct Object_141036830
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* View(void*, void*);   // 0x000000014035E6F0
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030

// 0x0000000141036830
void* sub_0000000141036830(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *(void**)pArg1;
    void* pLocal2;
    sub_000000014035CE50(pLocal1, &pLocal2, &((Object_141036830*)pArg3)->n00);
    void* pLocal3;
    void* pLocal4 = &pLocal3;
    void* pLocal5 = *(void**)pArg1;
    Object_141036830_1 tLocal6;
    if (sub_0000000140357070(&pLocal2, *(void**)sub_00000001403541B0((void**)pLocal4, (void**)View(pLocal5, &tLocal6))) && sub_000000014035E5E0((Object_14035E5E0*)(&((Object_141036830_2*)sub_00000001403574D0(&pLocal2))->n10)))
    {
        void* pLocal7 = sub_000000014035E1B0(&((Object_141036830_3*)sub_00000001403574D0(&pLocal2))->n10);
        sub_00000001406C7030((Registry_1409A3300*)(&((Object_141036830*)pArg3)->n00), pLocal7);
    }
    *(Object_141036830*)pArg2 = *(Object_141036830*)pArg3;
    return pArg2;
}
