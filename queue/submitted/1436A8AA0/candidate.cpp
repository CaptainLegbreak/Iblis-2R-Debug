// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_1436A8AA0;
struct Object_1436A8AA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned long long n18;             // 0x18
};

void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920

// 0x00000001436A8AA0
void sub_00000001436A8AA0(Object_1436A8AA0* pArg1, void* pArg2)
{
    if (pArg1)
    {
        while (pArg1->n18 > 0)
        {
            sub_00000001436A8920((List_140B19870*)pArg1, (Link_140B19870*)pArg1->p08, pArg2);
        }
    }
}
