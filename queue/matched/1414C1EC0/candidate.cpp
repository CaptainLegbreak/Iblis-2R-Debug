// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CBAE0;
struct Object_1414C1EC0;
struct Object_1414C1EC0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
int sub_00000001414CC370(void*);   // 0x00000001414CC370

// 0x00000001414C1EC0
void* sub_00000001414C1EC0(Object_1414C1EC0* pArg1, void* pArg2)
{
    pArg1->p00 = sub_00000001414CBAE0((Object_1414CBAE0*)pArg2);
    pArg1->n08 = sub_00000001414CC370(pArg2);
    return pArg1;
}
