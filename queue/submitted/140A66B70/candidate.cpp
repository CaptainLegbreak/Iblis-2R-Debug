// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A66B70_1;
struct Object_140A66B70_2;
struct Object_140A66B70_3;
struct D2DynamicPathStrc
{
    void* p00;                          // 0x00
    char _unk0x08[0x40];
    int n48;                            // 0x48
    char _unk0x4C[0x1B4];
    int n200;                           // 0x200
    int a204[1];
};
struct Object_140A66B70_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    unsigned int n28;                   // 0x28
    unsigned int n2C;                   // 0x2C
};
struct Object_140A66B70_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A66B70_3
{
    int n00;                            // 0x00
};

int sub_0000000140A667B0(D2DynamicPathStrc*, unsigned int, unsigned int);   // 0x0000000140A667B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B07EC0(int*, int*);   // 0x0000000140B07EC0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140A66B70
int sub_0000000140A66B70(D2DynamicPathStrc* pArg1, void* pArg2, Object_140A66B70_2* pArg3, Object_140A66B70_3* pArg4)
{
    pArg1->n200 = 0;
    Object_140A66B70_1 tLocal1;
    *(void**)&tLocal1.n18 = pArg2;
    sub_0000000140B07EC0(&tLocal1.n18, &tLocal1.n1C);
    tLocal1.p10 = pArg1->p00;
    tLocal1.n00 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 16)) >> 16);
    tLocal1.n02 = (unsigned short)((unsigned int)(*(int*)((char*)&tLocal1 + 20)) >> 16);
    tLocal1.n28 = *(int*)((char*)pArg1 + 0) + *(int*)&pArg2;
    tLocal1.n2C = *(int*)((char*)pArg1 + 4) + *(int*)((char*)&pArg2 + 4);
    tLocal1.n08 = (unsigned short)(tLocal1.n28 >> 16);
    tLocal1.n0A = (unsigned short)(tLocal1.n2C >> 16);
    tLocal1.n0C = pArg1->n48 & 0x20000;
    while (tLocal1.n00 != tLocal1.n08 || tLocal1.n02 != tLocal1.n0A)
    {
        tLocal1.n20 = *(int*)((char*)&tLocal1 + 16) + *(int*)((char*)&tLocal1 + 24);
        tLocal1.n24 = *(int*)((char*)&tLocal1 + 20) + *(int*)((char*)&tLocal1 + 28);
        tLocal1.n04 = (unsigned short)(tLocal1.n20 >> 16);
        tLocal1.n06 = (unsigned short)(tLocal1.n24 >> 16);
        if (tLocal1.n00 != tLocal1.n04 || tLocal1.n02 != tLocal1.n06)
        {
            if (!sub_0000000140A667B0((D2DynamicPathStrc*)pArg1, *(int*)((char*)&tLocal1 + 4), *(int*)((char*)&tLocal1 + 0)))
            {
                pArg3->n00 = (*(int*)((char*)&tLocal1 + 16) & 0xFFFF0000) + 0x8000;
                pArg3->n04 = (*(int*)((char*)&tLocal1 + 20) & 0xFFFF0000) + 0x8000;
                pArg4->n00 = pArg1->n200;
                return 1;
            }
            if (tLocal1.n0C)
            {
                pArg1->a204[pArg1->n200] = *(int*)((char*)&tLocal1 + 4);
            }
            ++pArg1->n200;
            pArg1->n200 < 10 || (_wassert(L"ptPath->nSteps < MAX_STEP_LEN", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Step.cpp", 488), 0);
            if (pArg1->n200 >= 10)
            {
                break;
            }
        }
        tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 32));
        *(int*)((char*)&tLocal1 + 0) = *(int*)((char*)&tLocal1 + 4);
    }
    if (pArg1->n200)
    {
        pArg1->n48 |= 8;
    }
    *(long long*)((char*)pArg3 + 0) = *(long long*)((char*)&tLocal1 + 40);
    pArg4->n00 = pArg1->n200;
    return 0;
}
