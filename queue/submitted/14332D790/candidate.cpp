// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D790;
struct Object_14332D790
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
};

void* sub_0000000143308EF0(void*, int);   // 0x0000000143308EF0

// 0x000000014332D790
void sub_000000014332D790(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_14332D790* pLocal1 = (Object_14332D790*)sub_0000000143308EF0((char*)pArg1 - 32, 39);
    pLocal1->p10 = pArg2;
    pLocal1->n18 = nArg3;
    pLocal1->n1C = nArg4;
    pLocal1->p20 = pArg5;
    pLocal1->n28 = nArg6;
}
