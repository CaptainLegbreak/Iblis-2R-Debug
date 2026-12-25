// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D0510;
struct Object_1430C66E0;
struct Object_1430C66E0_1;
struct Object_1430C66E0_2;
struct Object_1430C66E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x60];
    void* p68;                          // 0x68
};
struct Object_1430C66E0_1
{
    void* p00;                          // 0x00
};
struct Object_1430C66E0_2
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x19A8];
    unsigned char n1A18;                // 0x1A18
};

void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
bool sub_00000001430D0510(Object_1430D0510*);   // 0x00000001430D0510

// 0x00000001430C66E0
bool sub_00000001430C66E0(Object_1430C66E0_2* pArg1, Object_1430C66E0* pArg2)
{
    unsigned char nLocal1 = 0;
    if (pArg2->p68)
    {
        if (((Object_1430C66E0_1*)sub_0000000142CC8F90(&pArg1->n1A18))->p00)
        {
            nLocal1 = 1;
        }
    }
    else
    {
        if (!((Object_1430C66E0_1*)sub_0000000142CC8F90(&pArg1->n1A18))->p00)
        {
            nLocal1 = 1;
        }
    }
    void* pLocal2 = sub_0000000142E76E50(pArg2->p00);
    nLocal1 = (unsigned char)(nLocal1 | (pArg1->n68 != *(int*)((char*)&pLocal2 + 0) || pArg1->n6C != *(int*)((char*)&pLocal2 + 4)));
    return nLocal1 && sub_00000001430D0510((Object_1430D0510*)pArg1);
}
