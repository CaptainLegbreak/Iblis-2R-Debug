// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Obj14008A280;
struct Object_1403473F0;
struct Object_14580ED20;
struct Object_14580ED20_1;
struct Object_14580ED20_2;
struct Object_14580ED20_3;
struct Object_14580ED20_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_14580ED20_2
{
    char _unk0x00[0x30];
};
struct Object_14580ED20_1
{
    char _unk0x00[0x10];
};
struct Object_14580ED20
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403452D0(void*);   // 0x00000001403452D0
Obj14008A280* sub_0000000140345410(Obj14008A280*);   // 0x0000000140345410
int sub_00000001403473F0(Object_1403473F0*);   // 0x00000001403473F0
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
void* sub_000000014580EF80(void*, void*, void*);   // 0x000000014580EF80
void* sub_000000014580F000(void*, void*, void*);   // 0x000000014580F000
void* sub_000000014580F070(void*);   // 0x000000014580F070
void* sub_000000014580F0A0(void*);   // 0x000000014580F0A0
void* sub_000000014580F0E0(void*);   // 0x000000014580F0E0
void* sub_000000014580F0F0(void*);   // 0x000000014580F0F0

// 0x000000014580ED20
void* sub_000000014580ED20(Object_14580ED20* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    void* pLocal1 = sub_000000014580F0A0(sub_000000014580F0F0(pArg3));
    void* pLocal2 = sub_000000014580F070(sub_000000014580F0E0(pArg2));
    Object_14580ED20_1 tLocal3;
    void* pLocal4 = sub_000000014580F000(&tLocal3, &pLocal2, &pLocal1);
    Object_14580ED20_2 tLocal5;
    void* pLocal6 = sub_00000001403452D0(&tLocal5);
    Object_14580ED20_3* pLocal7 = (Object_14580ED20_3*)sub_000000014580EF80(pArg1, pLocal6, pLocal4);
    int nLocal8 = sub_000000014378F7B0(&pArg1->n00, (void*)sub_00000001403473F0, pLocal7, pLocal7->n28);
    return pArg1;
}
