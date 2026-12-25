// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143708D30;
struct Object_143708D30_1;
struct Object_143708D30_2;
struct Object_143708D30_3;
struct Object_143708D30_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143708D30_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143708D30_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_143708D30
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

bool sub_00000001437094A0(void*);   // 0x00000001437094A0
void* sub_0000000143709A50(void*, void*);   // 0x0000000143709A50
char sub_0000000143709DC0(void*);   // 0x0000000143709DC0

// 0x0000000143708D30
unsigned char sub_0000000143708D30(void* pArg1, int nArg2, int nArg3)
{
    for (char cLocal1 = 0; cLocal1 < sub_0000000143709DC0(pArg1); ++cLocal1)
    {
        void* pLocal2;
        void* pLocal3;
        if (((Object_143708D30*)(pLocal3 = pArg1, sub_0000000143709A50(pLocal3, (void*)(long long)cLocal1)))->n08 == nArg3 && *(unsigned char*)(pLocal2 = pArg1, sub_0000000143709A50(pLocal2, (void*)(long long)cLocal1)))
        {
            void* pLocal4 = pArg1;
            ((Object_143708D30_1*)sub_0000000143709A50(pLocal4, (void*)(long long)cLocal1))->n04 = nArg2;
            return cLocal1;
        }
    }
    char cLocal5 = sub_00000001437094A0(pArg1);
    if (cLocal5 == -1)
        return 255;
    void* pLocal6 = pArg1;
    *(unsigned char*)sub_0000000143709A50(pLocal6, (void*)(long long)cLocal5) = 1;
    void* pLocal7 = pArg1;
    ((Object_143708D30_2*)sub_0000000143709A50(pLocal7, (void*)(long long)cLocal5))->n08 = nArg3;
    void* pLocal8 = pArg1;
    ((Object_143708D30_3*)sub_0000000143709A50(pLocal8, (void*)(long long)cLocal5))->n04 = nArg2;
    return cLocal5;
}
