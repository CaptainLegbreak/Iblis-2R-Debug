// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414B6E60;
struct Object_1414B6E60_1;
struct Object_1414B6E60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1414B6E60_1
{
    void* p00;                          // 0x00
};

bool sub_00000001414C4850(void*, void*);   // 0x00000001414C4850

// 0x00000001414B6E60
void* sub_00000001414B6E60(Object_1414B6E60* pArg1, void* pArg2, Object_1414B6E60_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1414B6E60*)(&pArg1->n08))
    {
        if (sub_00000001414C4850(pArg1, pArg3->p00))
        {
            break;
        }
    }
    return pArg1;
}
