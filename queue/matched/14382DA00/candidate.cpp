// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382DA00;
struct Object_14382DA00_1;
struct Object_14382DA00_2;
struct Object_14382DA00_2
{
    Object_14382DA00_2* p00;                // 0x00
    Object_14382DA00_2* p08;                // 0x08
    Object_14382DA00_2* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_14382DA00_1
{
    Object_14382DA00_2* p00;                // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    Object_14382DA00_2* p10;                // 0x10
};
struct Object_14382DA00
{
    char _unk0x00[0x8];
    Object_14382DA00_2* p08;                // 0x08
};

bool sub_0000000141A8DAC0(void*, void*, void*);   // 0x0000000141A8DAC0
void* sub_000000014382FAC0(void*);   // 0x000000014382FAC0
void* sub_000000014382FBE0(void*);   // 0x000000014382FBE0
void* sub_0000000143830350(void*);   // 0x0000000143830350

// 0x000000014382DA00
void* sub_000000014382DA00(void* pArg1, Object_14382DA00_1* pArg2, void* pArg3)
{
    Object_14382DA00* pLocal1 = (Object_14382DA00*)sub_000000014382FAC0(pArg1);
    Object_14382DA00_1 tLocal2;
    tLocal2.p00 = pLocal1->p08->p08;
    tLocal2.n08 = 0;
    tLocal2.p10 = pLocal1->p08;
    Object_14382DA00_2* pLocal3 = tLocal2.p00;
    while (!pLocal3->c19)
    {
        tLocal2.p00 = pLocal3;
        if (sub_0000000141A8DAC0(sub_000000014382FBE0(pArg1), sub_0000000143830350(&pLocal3->n20), pArg3))
        {
            tLocal2.n08 = 0;
            pLocal3 = pLocal3->p10;
        }
        else
        {
            tLocal2.n08 = 1;
            tLocal2.p10 = pLocal3;
            pLocal3 = pLocal3->p00;
        }
    }
    *pArg2 = tLocal2;
    return pArg2;
}
