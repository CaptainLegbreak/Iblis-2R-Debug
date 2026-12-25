// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F9D560;
struct Object_143F9D560_1;
struct Object_143F9D560_2;
struct Object_143FA98D0_1;
struct Object_143F9D560_2
{
    void* _unk0x00[5];
};
struct Object_143F9D560_1
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};
struct Object_143F9D560
{
    char _unk0x00[0x28];
};

extern char g_000000014B846540[];   // 0x000000014B846540
extern char g_000000014B846568[];   // 0x000000014B846568
void sub_0000000143FA2FF0(void*, void*, void*);   // 0x0000000143FA2FF0
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
void* sub_0000000143FA4360(void*, void*);   // 0x0000000143FA4360
void* sub_0000000143FA9530(void*);   // 0x0000000143FA9530
void* sub_0000000143FA98D0(Object_143FA98D0_1*);   // 0x0000000143FA98D0

// 0x0000000143F9D560
void sub_0000000143F9D560(Object_143F9D560_1* pArg1, Object_143FA98D0_1* pArg2)
{
    Object_143F9D560 tLocal1;
    sub_0000000143FA3730(&tLocal1, g_000000014B846540);
    if (pArg1->nC8 == 3)
        sub_0000000143FA4360(&tLocal1, g_000000014B846568);
    Object_143F9D560_2 tLocal2;
    Object_143F9D560_2* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000143FA3730(pLocal3, &tLocal1);
    void* pLocal5 = sub_0000000143FA98D0(pArg2);
    void* pLocal6 = sub_0000000143FA9530(pArg2);
    sub_0000000143FA2FF0(pLocal6, pLocal5, pLocal4);
    sub_0000000143FA41F0(&tLocal1);
}
