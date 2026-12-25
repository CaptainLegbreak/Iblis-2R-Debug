// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332D2B0;
struct Object_14332D2B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

void* sub_0000000143308770(void*, int);   // 0x0000000143308770

// 0x000000014332D2B0
void sub_000000014332D2B0(void* pArg1, void* pArg2, int nArg3)
{
    Object_14332D2B0* pLocal1 = (Object_14332D2B0*)sub_0000000143308770((char*)pArg1 - 32, 49);
    pLocal1->p10 = pArg2;
    pLocal1->n18 = nArg3;
}
