// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BB6AF0;
struct Object_140BB6AF0_1;
struct Object_140BB6AF0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x1A4CD];
    int n1A5D4;                         // 0x1A5D4
};
struct Object_140BB6AF0_1
{
    int n00;                            // 0x00
};

void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140BB6AF0
int sub_0000000140BB6AF0(Object_140BB6AF0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140A0D700(pArg1->n106, pArg1->n104);
    int nLocal2 = sub_0000000143A6B4B0((char const*)pArg3);
    int nLocal3 = 1;
    nLocal2 = ((Object_140BB6AF0_1*)sub_0000000140502C70(&nLocal2, &nLocal3, &nLocal1))->n00;
    pArg1->n1A5D4 = nLocal2;
    return 1;
}
