// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A3AC0;
struct Object_1419A3AC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0

// 0x00000001419A3AC0
void* sub_00000001419A3AC0(Object_1419A3AC0* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    int nLocal2;
    sub_00000001403353E0(pLocal1, pArg3, (unsigned long long)sub_0000000140335370(&nLocal2));
    return pArg1;
}
