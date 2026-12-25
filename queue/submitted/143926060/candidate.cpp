// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143926060;
struct Object_143926060_1;
struct Object_143926060_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_143926060
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_00000001438628B0(void*, unsigned char);   // 0x00000001438628B0
void sub_0000000143926370(void*, int);   // 0x0000000143926370
int sub_0000000143926410(void*);   // 0x0000000143926410
void* sub_0000000143926450(void*);   // 0x0000000143926450
int sub_0000000143926470(void*);   // 0x0000000143926470

// 0x0000000143926060
void sub_0000000143926060(Object_143926060* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143926370(pArg2, sub_0000000143926470(&pArg1->n08));
    sub_0000000143926370(pArg2, sub_0000000143926410(&pArg1->n08));
    int nLocal1 = sub_0000000143926470(&pArg1->n08) * sub_0000000143926410(&pArg1->n08);
    Object_143926060_1* pLocal2 = (Object_143926060_1*)sub_0000000143926450(&pArg1->n08);
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        sub_00000001438628B0(pArg2, pLocal2[nLocal3].n00);
        sub_00000001438628B0(pArg2, pLocal2[nLocal3].n01);
        sub_00000001438628B0(pArg2, pLocal2[nLocal3].n02);
        sub_00000001438628B0(pArg2, pLocal2[nLocal3].n03);
    }
}
