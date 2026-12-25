// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B84D0;
struct Object_1451B84D0_1;
struct Object_1451B84D0_2;
struct Object_1451B84D0_3;
struct Object_1451B84D0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1451B84D0_2
{
    void* _unk0x00[3];
};
struct Object_1451B84D0_1
{
    void* _unk0x00[3];
};
struct Object_1451B84D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

int sub_0000000140875C20();   // 0x0000000140875C20
int sub_0000000145039B60();   // 0x0000000145039B60
void* sub_00000001451B2300(void*, void*);   // 0x00000001451B2300
bool sub_00000001451B6610(void*, void*);   // 0x00000001451B6610
void* sub_00000001451B7640(void*);   // 0x00000001451B7640
void* sub_00000001451C9610(void*, void*, void*);   // 0x00000001451C9610

// 0x00000001451B84D0
int sub_00000001451B84D0(Object_1451B84D0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    Object_1451B84D0_1 tLocal2;
    sub_00000001451C9610(pLocal1, &tLocal2, &pArg1->n08);
    Object_1451B84D0_2 tLocal3;
    if (sub_00000001451B6610(&tLocal2, sub_00000001451B2300(&tLocal3, pArg1->p00)))
        return sub_0000000145039B60() + 60;
    int nLocal4 = ((Object_1451B84D0_3*)sub_00000001451B7640(&tLocal2))->n08;
    switch (nLocal4)
    {
    case -1:
        return sub_0000000145039B60() + 60;
    case -2:
        return sub_0000000140875C20();
    }
    return sub_0000000145039B60() + nLocal4;
}
