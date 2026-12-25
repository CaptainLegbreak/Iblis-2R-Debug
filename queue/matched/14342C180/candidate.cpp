// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1434348E0;
struct Object_1434348E0
{
    char _unk0x00[0x8];
    Object_1433DDD10* p08;                  // 0x08
    short* p10;                             // 0x10
    short* p18;                             // 0x18
    short* p20;                             // 0x20
    int n28;                                // 0x28
    bool b2C;                               // 0x2C
    char _unk0x2D[0xB];
    short* p38;                             // 0x38
};

void* sub_00000001433D9820(void*, int);   // 0x00000001433D9820
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
int Length(void*);   // 0x00000001433DE010
bool sub_000000014342CD80(void*);   // 0x000000014342CD80
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001434348E0(Object_1434348E0*);   // 0x00000001434348E0

// 0x000000014342C180
bool sub_000000014342C180(Object_1434348E0* pArg1, int nArg2, int* pArg3)
{
    int nLocal1 = Length(pArg1->p08);
    Object_1433DDD10* pLocal2 = pArg1->p08;
    pArg1->p10 = (short*)sub_00000001433D9820(pLocal2, nArg2);
    if (!pArg1->p10)
    {
        *pArg3 = 7;
        return false;
    }
    pArg1->p20 = &pArg1->p10[nLocal1];
    pArg1->n28 = sub_00000001433DDD10(pArg1->p08) - nLocal1;
    pArg1->p18 = pArg1->p10;
    if (pArg1->p10 == pArg1->p20)
        pArg1->b2C = false;
    else
    {
        sub_00000001434348E0(pArg1);
        pArg1->b2C = sub_000000014342CD80(pArg1);
        if (pArg1->b2C > 1)
        {
            while (sub_000000014342CD80(pArg1) > 1)
            {
            }
        }
        pArg1->p18 = pArg1->p38;
    }
    return true;
}
