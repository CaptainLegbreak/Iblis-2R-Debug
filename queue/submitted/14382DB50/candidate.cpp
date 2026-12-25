// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382DB50;
struct Object_14382DB50_1;
struct Object_14382DB50_2;
struct Object_14382DB50_2
{
    Object_14382DB50_2* p00;                // 0x00
    Object_14382DB50_2* p08;                // 0x08
    Object_14382DB50_2* p10;                // 0x10
    char _unk0x18[0x1];
    char c19;                               // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};
struct Object_14382DB50_1
{
    Object_14382DB50_2* p00;                // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    Object_14382DB50_2* p10;                // 0x10
};
struct Object_14382DB50
{
    char _unk0x00[0x8];
    Object_14382DB50_2* p08;                // 0x08
};

bool sub_00000001431EE750(void*, void*, void*);   // 0x00000001431EE750
void* sub_000000014382DE10(void*);   // 0x000000014382DE10
void* sub_000000014382FA60(void*);   // 0x000000014382FA60
void* sub_000000014382FBB0(void*);   // 0x000000014382FBB0

// 0x000000014382DB50
void* sub_000000014382DB50(void* pArg1, Object_14382DB50_1* pArg2, void* pArg3)
{
    Object_14382DB50* pLocal1 = (Object_14382DB50*)sub_000000014382FA60(pArg1);
    Object_14382DB50_1 tLocal2;
    tLocal2.p00 = pLocal1->p08->p08;
    tLocal2.n08 = 0;
    tLocal2.p10 = pLocal1->p08;
    Object_14382DB50_2* pLocal3 = tLocal2.p00;
    while (!pLocal3->c19)
    {
        tLocal2.p00 = pLocal3;
        if (sub_00000001431EE750(sub_000000014382FBB0(pArg1), sub_000000014382DE10(&pLocal3->n1C), pArg3))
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
