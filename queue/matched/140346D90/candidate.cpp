// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140346D90;
struct Object_140346D90_1;
struct Object_140346D90_2;
struct Object_140346D90_3;
struct Object_140346D90_4;
struct Object_140346D90_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140346D90_3
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_140346D90_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140346D90_1
{
    void* p00;                              // 0x00
    Object_140346D90_4* p08;                // 0x08
};
struct Object_140346D90
{
    void* _unk0x00[3];
};

bool sub_0000000140343A00(void*, void*, void*, int, int);   // 0x0000000140343A00
void* sub_0000000140343D10(void*, void*, int);   // 0x0000000140343D10

// 0x0000000140346D90
void sub_0000000140346D90(Object_140346D90_2* pArg1, void** pArg2)
{
    void** pLocal1 = pArg2;
    Object_140346D90 tLocal2;
    Object_140346D90_1 tLocal3;
    tLocal3 = *(Object_140346D90_1*)sub_0000000140343D10(&tLocal2, &pArg1->n00, 0);
    for (;;)
    {
        *pLocal1 = tLocal3.p00;
        Object_140346D90_3 tLocal4;
        tLocal4.p00 = pLocal1;
        tLocal4.p08 = &tLocal3.p08->n01;
        if (sub_0000000140343A00(&pArg1->n00, &tLocal3, &tLocal4, 5, 5))
            break;
    }
}
