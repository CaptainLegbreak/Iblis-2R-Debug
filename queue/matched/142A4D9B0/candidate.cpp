// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4D9B0;
struct Object_142A4D9B0_1;
struct Object_142A4D9B0_2;
struct Object_142A4D9B0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A4D9B0_1
{
    char _unk0x00[0x18];
};
struct Object_142A4D9B0
{
    char _unk0x00[0x220];
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
int sub_0000000142A4D960();   // 0x0000000142A4D960
void sub_0000000142A60810(void*, void*);   // 0x0000000142A60810
void* sub_0000000142A8AE00(void*, int);   // 0x0000000142A8AE00
void* sub_0000000142A975F0(void*, void*, void*);   // 0x0000000142A975F0
void* sub_0000000142A99BC0(void*);   // 0x0000000142A99BC0
void sub_0000000142A9E170(void*);   // 0x0000000142A9E170
int sub_0000000142AA6110(void*, int, void*, int);   // 0x0000000142AA6110

// 0x0000000142A4D9B0
void sub_0000000142A4D9B0(Object_142A4D9B0_2* pArg1)
{
    Object_142A4D9B0 tLocal1;
    sub_0000000142A99BC0(&tLocal1);
    Object_142A4D9B0_1 tLocal2;
    void* pLocal3 = sub_0000000142A975F0(&tLocal2, &pArg1, &tLocal1);
    sub_0000000142A60810(pArg1, pLocal3);
    Object_142A4D9B0* pLocal4 = &tLocal1;
    int* pLocal5 = (int*)sub_0000000140689B60(pLocal4);
    for (int* pLocal6 = (int*)sub_000000014068AEE0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        int nLocal7 = *pLocal5;
        int nLocal8 = sub_0000000142A4D960();
        void* pLocal9 = pArg1->p08;
        void* pLocal10 = sub_0000000142A8AE00(pLocal9, nLocal7);
        void* pLocal11 = pArg1->p08;
        int nLocal12 = sub_0000000142AA6110(pLocal11, nLocal7, pLocal10, nLocal8);
        if (nLocal12 == 0)
            break;
    }
    sub_0000000142A9E170(&tLocal1);
}
