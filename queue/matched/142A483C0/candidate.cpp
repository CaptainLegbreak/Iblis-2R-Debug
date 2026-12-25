// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A4AEA0;
struct Object_142A483C0;
struct Object_142A483C0_1;
struct Object_142A483C0_2;
struct Object_142A483C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                  // 0x48
};
struct Object_142A483C0_1
{
    long long _unk0x00[4];
};
struct Object_142A483C0_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014AFBF4E0[];   // 0x000000014AFBF4E0
extern char g_000000014AFBF508[];   // 0x000000014AFBF508
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001419C5DC0(void*, void*, int);   // 0x00000001419C5DC0
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
bool sub_0000000142A4A4E0(void*);   // 0x0000000142A4A4E0
bool sub_0000000142A4A510(void*);   // 0x0000000142A4A510
void sub_0000000142A4AEA0(Object_142A4AEA0*, void*, void*, void*);   // 0x0000000142A4AEA0
void sub_0000000142A4AF90(void*, void*, int, int);   // 0x0000000142A4AF90

// 0x0000000142A483C0
bool sub_0000000142A483C0(Object_142A483C0* pArg1)
{
    if (pArg1->n08)
    {
        void* pLocal1 = (void*)32;
        Object_142A483C0_1 tLocal2 = {};
        sub_00000001419C5DC0(sub_000000014033DC20(&pArg1->n48), &tLocal2, 32);
        if (sub_0000000142A4A4E0(g_000000014AFBF4E0))
        {
            sub_0000000142A4AEA0((Object_142A4AEA0*)g_000000014AFBF4E0, sub_000000014033DC20(&pArg1->n48), &tLocal2, &((Object_142A483C0_2*)(&pArg1->n10))->n00);
        }
        return sub_00000001419C5EE0(sub_000000014033DC20(&pArg1->n48), &((Object_142A483C0_2*)(&pArg1->n10))->n00);
    }
    int nLocal3 = 0;
    sub_00000001419C66D0(sub_000000014033DC20(&pArg1->n48), &nLocal3);
    if (sub_0000000142A4A510(g_000000014AFBF508))
    {
        int nLocal4 = pArg1->n0C;
        int nLocal5 = nLocal3;
        void* pLocal6 = sub_000000014033DC20(&pArg1->n48);
        sub_0000000142A4AF90(g_000000014AFBF508, pLocal6, nLocal5, nLocal4);
    }
    int nLocal7 = pArg1->n0C;
    void* pLocal8 = sub_000000014033DC20(&pArg1->n48);
    return sub_00000001419C67D0(pLocal8, nLocal7);
}
