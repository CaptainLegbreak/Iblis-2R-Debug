// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A29910;
struct Object_14515F3E0;
struct Object_14515F3E0_1;
struct Object_14515F3E0_1
{
    void* _unk0x00[3];
};
struct Object_14515F3E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140345450(void*);   // 0x0000000140345450
void* sub_0000000140345910(void*);   // 0x0000000140345910
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
unsigned char sub_0000000142A29910(Object_142A29910*, void*);   // 0x0000000142A29910
void sub_00000001450398C0();   // 0x00000001450398C0
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014516E3C0(void*);   // 0x000000014516E3C0

// 0x000000014515F3E0
int sub_000000014515F3E0(Object_14515F3E0* pArg1)
{
    if (!sub_000000014515F220(pArg1))
        sub_00000001450398C0();
    if (pArg1->n30 != 0 || sub_00000001403975D0(&pArg1->n08))
        return pArg1->n30;
    Object_14515F3E0_1 tLocal1;
    sub_0000000140345450(&tLocal1);
    if (sub_0000000142A29910((Object_142A29910*)(&tLocal1), sub_000000014033DC20(&pArg1->n08)))
    {
        int nLocal2 = sub_000000014516E3C0(&tLocal1);
        sub_0000000140345910(&tLocal1);
        return nLocal2;
    }
    int nLocal3 = pArg1->n30;
    sub_0000000140345910(&tLocal1);
    return nLocal3;
}
