// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_1416961E0;
struct Object_1416961E0_1;
struct Object_1416961E0_2;
struct Object_1416961E0_3;
struct Object_1416961E0_4;
struct Object_1416961E0_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1416961E0_3
{
    void* _unk0x00[2];
};
struct Object_1416961E0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1416961E0_1
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
};
struct Object_1416961E0
{
    void* _unk0x00[2];
};

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_0000000141696090(void*, void*);   // 0x0000000141696090

// 0x00000001416961E0
void sub_00000001416961E0(Object_1416961E0_1* pArg1, Object_14041E610* pArg2)
{
    Object_1416961E0 tLocal1;
    int nLocal2 = sub_000000014041E610(pArg2) - ((Object_1416961E0_2*)sub_0000000141696090(pArg1, &tLocal1))->n08;
    int nLocal3 = sub_000000014041E520(pArg2);
    pArg1->n60 = *(int*)sub_0000000140502C70(&pArg1->n60, &nLocal3, &nLocal2);
    pArg1->n70 = pArg1->n60;
    Object_1416961E0_3 tLocal4;
    int nLocal5 = sub_000000014041E4B0((Object_14041E4B0*)pArg2) - ((Object_1416961E0_4*)sub_0000000141696090(pArg1, &tLocal4))->n0C;
    int nLocal6 = sub_000000014041E670(pArg2);
    pArg1->n64 = *(int*)sub_0000000140502C70(&pArg1->n64, &nLocal6, &nLocal5);
    pArg1->n74 = pArg1->n64 + pArg1->n6C;
}
