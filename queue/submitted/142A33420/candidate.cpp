// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A28240;
struct Object_142A33420;
struct Object_142A33420
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x4F];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x7];
    unsigned char n780;                     // 0x780
    char _unk0x781[0xF];
    unsigned char n790;                     // 0x790
};
struct Object_142A28240
{
    char _unk0x00[0x270];
    int n270;                               // 0x270
    unsigned char n274;                     // 0x274
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_00000001419A8190(void*);   // 0x00000001419A8190
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
int sub_0000000142A28C10(void*, int);   // 0x0000000142A28C10
void sub_0000000142A291C0(void*, int, int);   // 0x0000000142A291C0
void* sub_0000000142A351F0(void*);   // 0x0000000142A351F0
void sub_0000000142A36FF0(void*, void*);   // 0x0000000142A36FF0

// 0x0000000142A33420
void sub_0000000142A33420(Object_142A33420* pArg1, Object_142A28240* pArg2, int nArg3)
{
    sub_000000014107AFC0(&pArg1->n728);
    pArg2->n270 |= nArg3;
    void* pLocal1 = &pArg2->n274;
    if (sub_0000000142A28C10(pLocal1, 2))
    {
        sub_0000000140421040(&pArg1->n728);
        return;
    }
    Object_142A28240** pLocal2 = (Object_142A28240**)sub_0000000142A351F0(&pArg1->n790);
    *pLocal2 = pArg2;
    void* pLocal3 = &pArg2->n274;
    sub_0000000142A291C0(pLocal3, 1, 5);
    void* pLocal4 = &pArg1->n780;
    sub_0000000142A36FF0(pLocal4, pLocal2);
    sub_0000000142A28240(*pLocal2);
    sub_0000000140421040(&pArg1->n728);
    sub_00000001419A8190(&pArg1->n778);
}
