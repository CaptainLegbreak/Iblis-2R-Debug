// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140346C90;
struct Object_140346C90_1;
struct Object_140346C90_2;
struct Object_140346C90_3;
struct Object_140346C90_4;
struct Object_140346C90_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140346C90_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140346C90_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140346C90_1
{
    void** p00;                             // 0x00
    Object_140346C90_4* p08;                // 0x08
};
struct Object_140346C90
{
    void* _unk0x00[2];
};

bool sub_0000000140343A00(void*, void*, void*, int, int);   // 0x0000000140343A00
void* sub_0000000140343D10(void*, void*, int);   // 0x0000000140343D10
void* sub_0000000140344080(void*, int);   // 0x0000000140344080

// 0x0000000140346C90
void* sub_0000000140346C90(Object_140346C90_2* pArg1)
{
    Object_140346C90 tLocal1;
    Object_140346C90_1 tLocal2;
    tLocal2 = *(Object_140346C90_1*)sub_0000000140343D10(&tLocal1, &pArg1->n00, 0);
    for (;;)
    {
        if (!tLocal2.p00)
            return nullptr;
        Object_140346C90_3 tLocal3;
        tLocal3.p00 = *tLocal2.p00;
        tLocal3.p08 = &tLocal2.p08->n01;
        if (sub_0000000140343A00(&pArg1->n00, &tLocal2, &tLocal3, 5, 5))
        {
            *tLocal2.p00 = nullptr;
            sub_0000000140344080(tLocal2.p00, 0);
            break;
        }
    }
}
