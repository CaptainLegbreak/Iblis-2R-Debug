// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FE0EE0;
struct Object_143FE0EE0_1;
struct Object_143FE0EE0_1
{
    char _unk0x00[0x1C0];
    int n1C0;                               // 0x1C0
};
struct Object_143FE0EE0
{
    char _unk0x00[0x18];
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70
void sub_0000000143FE0FA0(void*, int);   // 0x0000000143FE0FA0
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920

// 0x0000000143FE0EE0
void sub_0000000143FE0EE0(Object_143FE0EE0_1* pArg1, int nArg2)
{
    Object_143FE0EE0 tLocal1;
    sub_0000000143CD5E70(&tLocal1);
    sub_0000000143FE2920(pArg1, &tLocal1);
    if (nArg2 < 0)
    {
        int nLocal2 = pArg1->n1C0 + nArg2;
        int nLocal3 = 1;
        sub_0000000143FE0FA0(pArg1, *(int*)sub_00000001403BE2E0(&nLocal3, &nLocal2));
    }
    else
        sub_0000000143FE0FA0(pArg1, pArg1->n1C0 + nArg2);
    sub_0000000143CAD270(&tLocal1);
}
