// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FBDF90;
struct Object_143FBDF90
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
double sub_000000014068DAF0(long long, long long);   // 0x000000014068DAF0
int sub_0000000143FBDE80(void*);   // 0x0000000143FBDE80
void* sub_0000000143FBE1E0(void*, void*, void*);   // 0x0000000143FBE1E0

// 0x0000000143FBDF90
int sub_0000000143FBDF90(Object_143FBDF90* pArg1, void* pArg2)
{
    double dLocal1 = 1.0;
    double dLocal2 = 0.0;
    void* pLocal3 = sub_000000014037A6E0(pArg1->p28, pArg1->p18);
    void* pLocal4 = sub_000000014037A6E0(pArg2, pArg1->p28);
    double dLocal5 = sub_000000014068DAF0((long long)pLocal4, (long long)pLocal3);
    double dLocal6 = *(double*)sub_0000000143FBE1E0(&dLocal5, &dLocal2, &dLocal1);
    int nLocal7 = (int)(dLocal6 * (double)(pArg1->n20 - pArg1->n10)) + pArg1->n10;
    int nLocal8 = sub_0000000143FBDE80(pArg1);
    int nLocal9 = 0;
    return *(int*)sub_0000000140352A80(&nLocal7, &nLocal9, &nLocal8);
}
