// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406453B0;
struct Object_1406453B0
{
    unsigned char n00;                  // 0x00
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_000000014064A120(void*);   // 0x000000014064A120

// 0x00000001406453B0
void* sub_00000001406453B0(Object_1406453B0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal2;
    sub_00000001403353E0(pLocal1, gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    Erase(&pArg1->n00, pArg2);
    sub_000000014064A120(pArg1);
    return pArg1;
}
