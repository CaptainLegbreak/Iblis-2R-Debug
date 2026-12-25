// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145139700;
struct Object_145139700_1;
struct Object_145139700_2;
struct Object_145139700_2
{
    void* _unk0x00[2];
};
struct Object_145139700_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_145139700
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    Object_145139700_1* p30;                // 0x30
};

void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_0000000145132D30(void*);   // 0x0000000145132D30
void* sub_00000001451385A0(void*, void*);   // 0x00000001451385A0
void sub_0000000145138F40(void*);   // 0x0000000145138F40
void* sub_00000001451391F0(void*, void*);   // 0x00000001451391F0

// 0x0000000145139700
int sub_0000000145139700(Object_145139700* pArg1)
{
    sub_0000000145132D30(pArg1->p30);
    void* pLocal1 = &pArg1->p30->nB8;
    Object_145139700_2 tLocal2;
    sub_00000001451385A0(&tLocal2, sub_00000001451391F0(pLocal1, &pArg1->n28));
    sub_000000014038C0B0(&pArg1->n00);
    int nLocal3 = 0;
    sub_0000000145138F40(&tLocal2);
    return nLocal3;
}
