// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14335F7E0;
struct Object_14335F7E0_1;
struct Object_14335F7E0_2;
struct Object_14335F7E0_2
{
    void* _unk0x00[2];
};
struct Object_14335F7E0_1
{
    void* _unk0x00[4];
};
struct Object_14335F7E0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void sub_0000000143363630(void*, void*, void*, unsigned char, void*, unsigned char);   // 0x0000000143363630
void* sub_000000014336E730(void*);   // 0x000000014336E730
void* sub_0000000143376980(void*, void*);   // 0x0000000143376980
void* sub_0000000143377E30(void*, void*, void*);   // 0x0000000143377E30
void sub_000000014337E920(void*);   // 0x000000014337E920
void sub_0000000143391740(void*);   // 0x0000000143391740

// 0x000000014335F7E0
void* sub_000000014335F7E0(Object_14335F7E0* pArg1, Object_14101D360* pArg2, void* pArg3, unsigned char nArg4, void** pArg5)
{
    void* pLocal1 = sub_000000014336E730(pArg1->p10);
    Object_14335F7E0_1 tLocal2;
    Object_14335F7E0_2 tLocal3;
    sub_0000000143376980(&tLocal2, sub_0000000143377E30(&tLocal3, pArg1, &pLocal1));
    void* pLocal4;
    sub_0000000143363630(pArg1, &pLocal4, pArg3, nArg4, pLocal1, 1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal4)))
    {
        pArg2->p00 = pLocal4;
        sub_000000014337E920(&tLocal2);
        return pArg2;
    }
    *pArg5 = pLocal1;
    sub_0000000143391740(&tLocal2);
    sub_000000014101D360(pArg2, 0);
    sub_000000014337E920(&tLocal2);
    return pArg2;
}
