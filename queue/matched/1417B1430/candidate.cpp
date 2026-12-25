// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417B1430;
struct Object_1417B1430
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_00000001417B7750(void*, void*, void*);   // 0x00000001417B7750
void* sub_00000001417BFE30(void*, void*);   // 0x00000001417BFE30

// 0x00000001417B1430
void* sub_00000001417B1430(Object_1417B1430* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140BC4450(&pArg1->nD0);
    void* pLocal2 = sub_0000000140BC4160(&pArg1->nD0);
    void* pLocal3 = sub_00000001417B7750(pLocal2, pLocal1, &nArg2);
    if (pLocal3 != sub_0000000140BC4450(&pArg1->nD0))
    {
        void* pLocal4 = &pArg1->nD0;
        return sub_00000001417BFE30(pLocal4, pLocal3);
    }
}
