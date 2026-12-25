// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143624070;
struct Object_143624070_1;
struct Object_143624070_2;
struct Object_143624070_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143624070_1
{
    char _unk0x00;
};
struct Object_143624070
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
void sub_0000000143624840(void*, void*, void*);   // 0x0000000143624840
void* sub_00000001436255F0(void*);   // 0x00000001436255F0
void sub_0000000143648270(void*, void*, void*, void*);   // 0x0000000143648270

// 0x0000000143624070
void sub_0000000143624070(Object_143624070_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001403EE5A0();
    Object_143624070 tLocal2;
    tLocal2.p00 = &pLocal1;
    tLocal2.p08 = pArg4;
    tLocal2.p10 = pArg3;
    Object_143624070_1 tLocal3 = {};
    void* pLocal4 = &pArg1->n30;
    sub_0000000143648270(pLocal4, pArg2, sub_00000001436255F0(&tLocal3), &tLocal2);
    void* pLocal5 = sub_00000001403EE5A0();
    void* pLocal6 = sub_000000014068D970(pLocal5, pLocal1);
    sub_0000000143624840(pArg3, pArg4, &pLocal6);
}
