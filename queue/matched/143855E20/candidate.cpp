// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143855E20;
struct Object_143855E20
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

void sub_0000000143855ED0(void*, int);   // 0x0000000143855ED0
void* sub_0000000143857E40(void*, void*);   // 0x0000000143857E40
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0

// 0x0000000143855E20
void sub_0000000143855E20(Object_143855E20* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = *(int*)sub_0000000143857EA0(&nArg2, &nArg3);
    int nLocal2 = *(int*)sub_0000000143857E40(&nArg2, &nArg3);
    if (pArg1->n54 == 0)
    {
        for (int nLocal3 = nLocal1; nLocal3 <= nLocal2; ++nLocal3)
        {
            sub_0000000143855ED0(pArg1, nLocal3);
        }
        return;
    }
    for (int nLocal4 = nLocal2; nLocal4 >= nLocal1; --nLocal4)
    {
        sub_0000000143855ED0(pArg1, nLocal4);
    }
}
