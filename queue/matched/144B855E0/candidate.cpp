// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B855E0;
struct Object_144B855E0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

extern char g_00000001490CDDD4[];   // 0x00000001490CDDD4
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void* sub_0000000144B85240(void*, void*, void*, int);   // 0x0000000144B85240

// 0x0000000144B855E0
void sub_0000000144B855E0(Object_144B855E0* pArg1, int nArg2)
{
    if (pArg1->n0C >= nArg2)
        return;
    void* pLocal1 = pArg1->p00;
    int nLocal2 = pArg1->n0C << 1;
    pArg1->n0C = *(int*)sub_00000001403BE2E0(g_00000001490CDDD4, sub_00000001403BE2E0(&nLocal2, &nArg2));
    void* pLocal3 = sub_00000001437D56A0((void*)(long long)pArg1->n0C);
    pArg1->p00 = pLocal3;
    if (pLocal1)
    {
        sub_0000000144B85240(pArg1, pArg1->p00, pLocal1, pArg1->n08);
        void* pLocal4 = pLocal1;
        sub_00000001437D56D0(pLocal4);
    }
}
