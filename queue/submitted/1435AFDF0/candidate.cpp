// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AFDF0;
struct Object_1435AFDF0_1;
struct Object_1435AFDF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1435AFDF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void* sub_00000001435B11D0(void*, void*);   // 0x00000001435B11D0

// 0x00000001435AFDF0
void* sub_00000001435AFDF0(Object_1435AFDF0* pArg1, Object_1435AFDF0_1* pArg2)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    int nLocal1 = 0;
    pArg1->n00 = sub_00000001403EB1D0((int*)(&pArg2->n00), &nLocal1);
    pArg1->p08 = sub_00000001435B11D0(&pArg2->n08, nullptr);
    pArg1->p10 = sub_00000001435B11D0(&pArg2->n10, nullptr);
    return pArg1;
}
