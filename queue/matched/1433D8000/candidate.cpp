// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D8000;
struct Object_1433DDD10;
struct Object_1433D8000
{
    char _unk0x00[0x8];
    Object_1433DDD10* p08;                  // 0x08
};

char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
int Length(void*);   // 0x00000001433DE010

// 0x00000001433D8000
void* sub_00000001433D8000(Object_1433D8000* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5, int* pArg6)
{
    if (nArg2 < 1 || nArg5 < nArg2)
    {
        *pArg6 = 0;
        return nullptr;
    }
    int nLocal1 = Length(pArg1->p08);
    Object_1433DDD10* pLocal2;
    if (nArg2 <= 0x7FFFFFF5 - nLocal1 && nArg3 <= 0x7FFFFFF5 - nLocal1 && (pLocal2 = pArg1->p08, sub_00000001433DBF20(pLocal2, nLocal1 + nArg2, nLocal1 + nArg3, 1, nullptr, 0)))
    {
        *pArg6 = sub_00000001433DDD10(pArg1->p08) - nLocal1;
        return &((short*)sub_00000001433DDC10(pArg1->p08))[nLocal1];
    }
    *pArg6 = nArg5;
    return pArg4;
}
