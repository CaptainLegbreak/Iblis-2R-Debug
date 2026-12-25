// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EC170;
struct Object_1443EC170
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void sub_00000001443EC220(void*);   // 0x00000001443EC220

// 0x00000001443EC170
int sub_00000001443EC170(Object_1443EC170* pArg1, long long nArg2, int nArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = nArg2 + (unsigned long long)(unsigned int)nArg3;
    pArg1->n08 = nArg2;
    pArg1->p10 = nullptr;
    pArg1->n18 = -8;
    pArg1->n1C = 255;
    pArg1->p20 = pArg4;
    pArg1->p28 = pArg5;
    if (nArg3 != 0 && nArg2 == 0)
        return 1;
    sub_00000001443EC220(pArg1);
    return 0;
}
