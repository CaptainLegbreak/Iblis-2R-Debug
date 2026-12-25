// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F0CD00;
struct Object_140F0CD00_1;
struct Object_140F0CD00_2;
struct Object_140F0CD00_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140F0CD00_1
{
    Object_140F0CD00* p00;                  // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    Object_140F0CD00_2* p28;                // 0x28
};
struct Object_140F0CD00
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[2];
};

void sub_0000000140F04050(void*, void*, void*, void*, void*, void*);   // 0x0000000140F04050
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30

// 0x0000000140F0CD00
unsigned char sub_0000000140F0CD00(Object_140F0CD00_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_140F0CD00 tLocal1;
        tLocal1 = *pArg1->p00;
        tLocal1.p00 = pArg2;
        sub_0000000140F04050(*pArg1->p08, *pArg1->p10, *pArg1->p18, pArg1->p20, &pArg1->p28->n28, &tLocal1);
        if (tLocal1.n10 > sub_0000000140F0AA30(0x80000000))
        {
            *pArg1->p00 = tLocal1;
            return 1;
        }
    }
    return 0;
}
