// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448759C0;
struct Object_1448759C0
{
    void* p00;                          // 0x00
};

bool sub_0000000144879D40(void*, void*);   // 0x0000000144879D40
void* sub_0000000144879F90(void*);   // 0x0000000144879F90
void sub_0000000144879FB0(void*);   // 0x0000000144879FB0
bool sub_000000014487A4F0(void*, void*);   // 0x000000014487A4F0

// 0x00000001448759C0
void* sub_00000001448759C0(Object_1448759C0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    for (; sub_0000000144879D40(&pArg2, &pArg3); sub_0000000144879FB0(&pArg2))
    {
        if (sub_000000014487A4F0(&nArg4, sub_0000000144879F90(&pArg2)))
        {
            break;
        }
    }
    pArg1->p00 = pArg2;
    return pArg1;
}
