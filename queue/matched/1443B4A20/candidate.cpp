// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B4A20;
struct Object_1443B4A20
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void sub_00000001443B4B00(void*);   // 0x00000001443B4B00
int sub_00000001443B4F40(void*);   // 0x00000001443B4F40

// 0x00000001443B4A20
int sub_00000001443B4A20(Object_1443B4A20* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    if (nArg3 != 0 && nArg2 == 0)
        return 1;
    else
    {
        pArg1->n10 = nArg2 + nArg3;
        pArg1->n18 = nArg2;
        pArg1->p00 = nullptr;
        pArg1->n0C = -8;
        pArg1->n08 = 255;
        pArg1->p20 = pArg4;
        pArg1->p28 = pArg5;
        sub_00000001443B4B00(pArg1);
        return sub_00000001443B4F40(pArg1) ? 1 : 0;
    }
}
