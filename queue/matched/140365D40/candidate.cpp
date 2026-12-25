// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140365D40;
struct Object_1415B7850;
struct Object_140365D40
{
    char _unk0x00[0x168];
    Object_1415B7850* p168;                 // 0x168
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_0000000140367480(void*);   // 0x0000000140367480
int sub_00000001415B69A0(void*);   // 0x00000001415B69A0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850

// 0x0000000140365D40
void sub_0000000140365D40(Object_140365D40* pArg1, int nArg2)
{
    if (pArg1->p168)
    {
        int nLocal1 = sub_00000001415B69A0(sub_0000000140367480(pArg1->p168));
        Object_1415B7850* pLocal2 = pArg1->p168;
        int nLocal3 = nLocal1 - 1;
        int nLocal4 = 0;
        int nLocal5 = *(int*)sub_0000000140352A80(&nArg2, &nLocal4, &nLocal3);
        sub_00000001415B7850(pLocal2, nLocal5);
    }
}
