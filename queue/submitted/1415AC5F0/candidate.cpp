// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415AC5F0;
struct Object_1415AC5F0_1;
struct Object_1415AC5F0_2;
struct Object_1415AC5F0_3;
struct Object_1415AC5F0_3
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
};
struct Object_1415AC5F0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};
struct Object_1415AC5F0_1
{
    void* _unk0x00[4];
};
struct Object_1415AC5F0
{
    void* _unk0x00[3];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001415A7A60();   // 0x00000001415A7A60
bool sub_00000001415AB2E0(void*, void*);   // 0x00000001415AB2E0
void* sub_00000001415AB6E0(void*);   // 0x00000001415AB6E0
void* sub_00000001415AB7D0(void*);   // 0x00000001415AB7D0
void* sub_00000001415AD9B0(void*, void*);   // 0x00000001415AD9B0
void* sub_00000001415ADE50(void*, void*);   // 0x00000001415ADE50
void sub_00000001415AF000(void*, void*);   // 0x00000001415AF000
void sub_00000001415AFF70(void*, void*);   // 0x00000001415AFF70
void* sub_00000001415B0030(void*);   // 0x00000001415B0030
void* sub_00000001415B0050(void*);   // 0x00000001415B0050

// 0x00000001415AC5F0
void sub_00000001415AC5F0(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_00000001415B0050(pArg2);
    sub_00000001415AFF70(pArg2, (void*)(nLocal1 + (long long)sub_00000001415B0030(sub_00000001415A7A60())));
    void* pLocal2 = sub_00000001415A7A60();
    Object_1415AC5F0 tLocal3;
    sub_00000001415AD9B0(pLocal2, &tLocal3);
    Object_1415AC5F0_1 tLocal4;
    sub_00000001415ADE50(pLocal2, &tLocal4);
    for (; sub_00000001415AB2E0(&tLocal3, &tLocal4); sub_00000001415AB7D0(&tLocal3))
    {
        Object_1415AC5F0_2* pLocal5 = (Object_1415AC5F0_2*)sub_00000001415AB6E0(&tLocal3);
        Object_1415AC5F0_3 tLocal6;
        tLocal6.p00 = sub_000000014033DC20(&pLocal5->n00);
        tLocal6.n08 = pLocal5->n28;
        sub_00000001415AF000(pArg2, &tLocal6);
    }
}
