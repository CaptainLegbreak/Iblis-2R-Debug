// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145139BB0;
struct Object_145139BB0_1;
struct Object_145139BB0_2;
struct Object_145139BB0_2
{
    void* _unk0x00[3];
};
struct Object_145139BB0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_145139BB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    Object_145139BB0_1* p30;                // 0x30
};

bool sub_000000014055F040(void*);   // 0x000000014055F040
void sub_0000000145132D30(void*);   // 0x0000000145132D30
void* sub_00000001451385A0(void*, void*);   // 0x00000001451385A0
void sub_0000000145138F40(void*);   // 0x0000000145138F40
void* sub_00000001451391F0(void*, void*);   // 0x00000001451391F0

// 0x0000000145139BB0
int sub_0000000145139BB0(Object_145139BB0* pArg1)
{
    sub_0000000145132D30(pArg1->p30);
    void* pLocal1 = &pArg1->p30->nB8;
    Object_145139BB0_2 tLocal2;
    sub_00000001451385A0(&tLocal2, sub_00000001451391F0(pLocal1, &pArg1->n28));
    bool bLocal3 = sub_000000014055F040(&pArg1->n00);
    if (!bLocal3)
    {
        int nLocal4 = 0;
        sub_0000000145138F40(&tLocal2);
        return nLocal4;
    }
    int nLocal5 = 1;
    sub_0000000145138F40(&tLocal2);
    return nLocal5;
}
