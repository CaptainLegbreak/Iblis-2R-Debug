// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451F3480;
struct Object_1451F3480_1;
struct Object_1451F3480_2;
struct Object_1451F3480_2
{
    char _unk0x00[0x28];
};
struct Object_1451F3480_1
{
    char _unk0x00[0x88];
};
struct Object_1451F3480
{
    char _unk0x00[0x28];
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140885B60(void*, void*, void*);   // 0x0000000140885B60
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_0000000143A094F0(void*);   // 0x0000000143A094F0
void* sub_00000001451EB6A0(void*);   // 0x00000001451EB6A0
void sub_00000001451ED280(void*);   // 0x00000001451ED280
void* sub_00000001451F4B50(void*);   // 0x00000001451F4B50
void* sub_00000001451F7A60(void*, void*, void*);   // 0x00000001451F7A60

// 0x00000001451F3480
void* sub_00000001451F3480(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014033EFC0(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    Object_1451F3480 tLocal3;
    sub_0000000140885B60(&tLocal3, pLocal2, pLocal1);
    Object_1451F3480_1 tLocal4;
    sub_00000001451EB6A0(&tLocal4);
    unsigned char nLocal5;
    void* pLocal6 = sub_000000014337AD30(&nLocal5);
    Object_1451F3480_2 tLocal7;
    void* pLocal8 = sub_00000001451F4B50(sub_00000001451F7A60(&tLocal4, &tLocal7, &tLocal3));
    sub_000000014337AD40(pArg1, pLocal8, pLocal6);
    sub_0000000143A094F0(&tLocal7);
    sub_00000001451ED280(&tLocal4);
    sub_0000000140886B70(&tLocal3);
    return pArg1;
}
