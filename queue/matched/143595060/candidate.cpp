// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143595060;
struct Object_143595060_1;
struct Object_143595060_2;
struct Object_143595060_3;
struct Object_143595060_3
{
    char _unk0x00[0x2C];
};
struct Object_143595060_2
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143595060_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143595060
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void sub_0000000143531460(void*);   // 0x0000000143531460
void* sub_0000000143595BB0(void*, unsigned int);   // 0x0000000143595BB0
void* sub_0000000143595CA0(void*, unsigned int);   // 0x0000000143595CA0
int sub_00000001435960A0(void*);   // 0x00000001435960A0
int sub_00000001435960C0(void*);   // 0x00000001435960C0

// 0x0000000143595060
int sub_0000000143595060(Object_143595060_3* pArg1, int nArg2, Object_143595060* pArg3, Object_1434DC4C0_1* pArg4)
{
    for (unsigned int nLocal1 = 0; nLocal1 < sub_00000001435960A0(&pArg3->n00); ++nLocal1)
    {
        if (sub_00000001434DC4C0((Object_1434DC4C0*)(&((Object_143595060_1*)sub_0000000143595BB0(&pArg3->n00, nLocal1))->n20), pArg4))
        {
            void* pLocal2 = &((Object_143595060_2*)sub_0000000143595BB0(&pArg3->n00, nLocal1))->n68;
            for (unsigned int nLocal3 = 0; nLocal3 < sub_00000001435960C0(pLocal2) && nLocal3 < nArg2; ++nLocal3)
            {
                pArg1[(unsigned long long)nLocal3] = *(Object_143595060_3*)sub_0000000143595CA0(pLocal2, nLocal3);
            }
            int nLocal4 = sub_00000001435960C0(pLocal2);
            int nLocal5 = *(int*)sub_0000000140344000(&nLocal4, &nArg2);
            sub_0000000143531460(pArg3);
            return nLocal5;
        }
    }
    int nLocal6 = 0;
    sub_0000000143531460(pArg3);
    return nLocal6;
}
