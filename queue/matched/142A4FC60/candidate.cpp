// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4FC60;
struct Object_142A4FC60_1;
struct Object_142A4FC60_2;
struct Object_142A4FC60_3;
struct Object_142A4FC60_3
{
    char _unk0x00[0xC];
};
struct Object_142A4FC60_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    Object_142A4FC60_3 t0C;                 // 0x0C
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct Object_142A4FC60_1
{
    void* _unk0x00[2];
};
struct Object_142A4FC60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_142A4FC60_3 t08;                 // 0x08
    int n14;                                // 0x14
    int n18;                                // 0x18
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_0000000141473A50(void*, int);   // 0x0000000141473A50
void sub_0000000142A92A00(void*, int);   // 0x0000000142A92A00
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B831B0(void*, void*, void*);   // 0x0000000142B831B0

// 0x0000000142A4FC60
bool sub_0000000142A4FC60(void* pArg1, int nArg2, Object_142A4FC60* pArg3)
{
    if (sub_0000000141119F20(sub_0000000141384770(&pArg3->n00)))
        return false;
    unsigned char* pLocal1 = sub_0000000142B78350();
    Object_142A4FC60_1 tLocal2;
    Object_142A4FC60_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000141104E90(pLocal3, nullptr);
    void* pLocal5 = sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(&pArg3->n00)));
    void* pLocal6 = sub_0000000142B831B0(pLocal1, pLocal5, pLocal4);
    if (pLocal6)
    {
        Object_142A4FC60_2* pLocal7 = (Object_142A4FC60_2*)sub_0000000141473A50(pArg1, nArg2);
        pLocal7->p00 = pLocal6;
        pLocal7->t0C = pArg3->t08;
        pLocal7->n08 = pArg3->n14;
        pLocal7->n20 = pArg3->n18;
    }
    sub_0000000142A92A00(pArg1, nArg2);
    return true;
}
