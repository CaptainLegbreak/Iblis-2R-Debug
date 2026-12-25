// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14034B9C0;
struct Object_14034B9C0_1;
struct Object_14034B9C0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_14034B9C0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_0000000140352C50(void*);   // 0x0000000140352C50
void* sub_0000000140352CD0(void*);   // 0x0000000140352CD0

// 0x000000014034B9C0
void* sub_000000014034B9C0(Object_14034B9C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = sub_0000000140352C50(pArg2);
    sub_00000001403353E0(pLocal1, pLocal4, (unsigned long long)pLocal2);
    pArg1->n28 = ((Object_14034B9C0_1*)sub_0000000140352CD0(pArg3))->n00;
    return pArg1;
}
