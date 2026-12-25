// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411169E0;
struct Object_1411169E0_1;
struct Object_1411169E0_2;
struct Object_1411169E0_3;
struct Object_1411169E0_4;
struct Object_1411169E0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1411169E0_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_1411169E0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1411169E0_1
{
    void* _unk0x00[2];
};
struct Object_1411169E0
{
    void* _unk0x00[2];
};

void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_00000001410EAAD0(void*, void*, void*);   // 0x00000001410EAAD0
void* sub_0000000141100D60(void*, void*);   // 0x0000000141100D60
void* sub_00000001411246E0(void*);   // 0x00000001411246E0
void* sub_00000001411281B0(void*);   // 0x00000001411281B0

// 0x00000001411169E0
unsigned char sub_00000001411169E0(Object_1411169E0_3* pArg1, Object_1411169E0_2* pArg2)
{
    Object_1411169E0 tLocal1;
    Object_1411169E0_1 tLocal2;
    tLocal2 = *(Object_1411169E0_1*)sub_0000000141100D60(&tLocal1, pArg2);
    Object_1411169E0_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_00000001411281B0(pArg1->p00);
    void* pLocal5 = sub_00000001411246E0(pArg1->p00);
    Object_1411169E0_1 tLocal6;
    tLocal6 = tLocal3;
    Object_1411169E0_4* pLocal7 = (Object_1411169E0_4*)sub_00000001410EAAD0(pLocal5, pLocal4, &tLocal6);
    if ((void*)pLocal7 == (void*)sub_00000001411281B0(pArg1->p00) || pLocal7->n08 == 1)
    {
        void* pLocal8 = pArg1->p10;
        sub_000000014109B230(pLocal8, pArg2->n08);
        return 1;
    }
    return 0;
}
