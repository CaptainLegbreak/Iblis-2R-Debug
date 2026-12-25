// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143618140;
struct Object_143625850;
struct Object_143625850_1;
struct Object_143625850_2;
struct Object_143625850_2
{
    Object_143625850_1* p00;                // 0x00
    char _unk0x08[0xDE];
    unsigned char nE6;                      // 0xE6
    unsigned char nE7;                      // 0xE7
};
struct Object_143625850_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143625850
{
    void* p00;                              // 0x00
    Object_143625850_2* p08;                // 0x08
    unsigned char* p10;                     // 0x10
};

void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0
void sub_0000000143618140(Object_143618140*);   // 0x0000000143618140
void sub_0000000143623F50(void*, void*);   // 0x0000000143623F50
void sub_0000000143625D60(void*);   // 0x0000000143625D60

// 0x0000000143625850
void sub_0000000143625850(Object_143625850* pArg1)
{
    sub_0000000143625D60(pArg1->p00);
    sub_0000000143618140((Object_143618140*)(&pArg1->p08->p00->n58));
    if (*pArg1->p10)
    {
        unsigned char nLocal1 = 0;
        sub_00000001419662E0(&pArg1->p08->nE6, &nLocal1, 0);
    }
    unsigned char nLocal2 = 0;
    sub_00000001419662E0(&pArg1->p08->nE7, &nLocal2, 0);
    Object_143625850_2* pLocal3 = pArg1->p08;
    sub_0000000143623F50(pLocal3, pArg1->p00);
}
