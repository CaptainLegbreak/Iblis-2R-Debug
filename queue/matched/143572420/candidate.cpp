// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143572420;
struct Object_143572420_1;
struct Object_143572420_2;
struct Object_143572420_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_143572420_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
};
struct Object_143572420
{
    char _unk0x00[0x8];
    Object_143572420_1* p08;                // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404415F0(void*);   // 0x00000001404415F0
void* sub_0000000143571970(void*);   // 0x0000000143571970
int sub_0000000143572DD0(void*, void*, int);   // 0x0000000143572DD0
int sub_00000001435741E0(void*, void*);   // 0x00000001435741E0
void sub_00000001435746D0(void*);   // 0x00000001435746D0
void* sub_0000000143574CE0(void*, int);   // 0x0000000143574CE0

// 0x0000000143572420
void* sub_0000000143572420(Object_143572420* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    int nLocal2 = sub_00000001435741E0(&nLocal1, pArg2) & pArg1->n20 - 1;
    unsigned int nLocal3 = sub_0000000143572DD0(pArg1, pArg2, nLocal2);
    if (nLocal3 != -1)
    {
        Object_143572420_1* pLocal4 = &pArg1->p08[(unsigned long long)nLocal3];
        return &pLocal4->n08;
    }
    Object_143572420_2* pLocal5 = (Object_143572420_2*)sub_0000000143574CE0(pArg1, nLocal2);
    int* pLocal6 = (int*)sub_0000000140335550((void*)4, &pLocal5->n00);
    *pLocal6 = *(int*)sub_00000001404415F0(pArg2);
    void* pLocal7 = sub_0000000140335550((void*)40, &pLocal5->n08);
    sub_0000000143571970(pLocal7);
    sub_00000001435746D0(pArg1);
    return &pLocal5->n08;
}
