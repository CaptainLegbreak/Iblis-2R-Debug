// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448253C0;
struct Object_1448253C0_1;
struct Object_1448253C0
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_1448253C0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void sub_00000001448267B0(void*, void*, void*);   // 0x00000001448267B0
void* sub_0000000144829B90(void*);   // 0x0000000144829B90
void* sub_0000000144829BA0(void*);   // 0x0000000144829BA0

// 0x00000001448253C0
void* sub_00000001448253C0(Object_1448253C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144829BA0(pArg4);
    void* pLocal2 = sub_0000000144829B90(pArg3);
    sub_00000001448267B0(pArg1, pLocal2, pLocal1);
    pArg1->n50 = ((Object_1448253C0_1*)sub_0000000140472AD0(pArg2))->n00;
    return pArg1;
}
