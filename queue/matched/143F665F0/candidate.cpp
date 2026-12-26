// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_143F66C50;
struct Object_143F66F20;
struct Object_143F665F0;
struct Object_143F665F0_1;
struct Object_143F665F0_2;
struct Object_143F665F0
{
    char _unk0x00[0xCA0];
    unsigned char nCA0;                 // 0xCA0
    char _unk0xCA1[0x17];
    void* pCB8;                         // 0xCB8
    unsigned char nCC0;                 // 0xCC0
    unsigned char nCC1;                 // 0xCC1
};
struct Object_143F665F0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
};
struct Object_143F665F0_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140699950(void*);   // 0x0000000140699950
int sub_000000014069E540(void*);   // 0x000000014069E540
struct Class_sub_000000014069E540
{
    int sub_000000014069E540();   // 0x000000014069E540
};
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
void* sub_0000000143F66C50(Object_143F66C50*, int, unsigned char);   // 0x0000000143F66C50
void* sub_0000000143F66E30(void*, int, unsigned char);   // 0x0000000143F66E30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000143F66F20(Object_143F66F20*, int, int, unsigned char);   // 0x0000000143F66F20
struct Class_sub_0000000143F66F20
{
    void* sub_0000000143F66F20(int, int, unsigned char);   // 0x0000000143F66F20
};
struct Class_143F665F0_143F68E40
{
    void* sub_0000000143F68E40(void*);   // 0x0000000143F68E40
};

// 0x0000000143F665F0
void sub_0000000143F665F0(Object_143F665F0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        void* pLocal2 = sub_0000000143F66E30(pArg1, nLocal1, 0);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140699950(pLocal2);
            void* pLocal4 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal4))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n60), pLocal3);
        }
        else
        {
            if (pArg1->nCC0)
            {
                int nLocal5 = nArg2 - 1;
                for (; nLocal5 >= 0; --nLocal5)
                {
                    void* pLocal6 = &pArg1->nCA0;
                    if (sub_000000014069E540(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal6))->sub_0000000143F68E40((void*)(long long)nLocal5))->p00) == sub_000000014069E540(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(&pArg1->nCA0))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))
                    {
                        void* pLocal8 = &pArg1->nCA0;
                        void* pLocal9 = sub_0000000140699950(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal8))->sub_0000000143F68E40((void*)(long long)nLocal5))->p00);
                        void* pLocal10 = &pArg1->nCA0;
                        sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal10))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n60), pLocal9);
                        break;
                    }
                }
            }
        }
        void* pLocal11 = sub_0000000143F66E30(pArg1, nLocal1, 1);
        if (pLocal11)
        {
            void* pLocal12 = sub_0000000140699950(pLocal11);
            void* pLocal13 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal13))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n90), pLocal12);
        }
        else
        {
            if (pArg1->nCC0)
            {
                int nLocal14 = 0;
                for (; nLocal14 < nArg2; ++nLocal14)
                {
                    void* pLocal15 = &pArg1->nCA0;
                    if (sub_000000014069E540(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal15))->sub_0000000143F68E40((void*)(long long)nLocal14))->p00) == ((Class_sub_000000014069E540*)(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(((void*)(&pArg1->nCA0))))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->sub_000000014069E540())
                    {
                        void* pLocal17 = &pArg1->nCA0;
                        void* pLocal18 = sub_0000000140699950(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal17))->sub_0000000143F68E40((void*)(long long)nLocal14))->p00);
                        void* pLocal19 = &pArg1->nCA0;
                        sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal19))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n90), pLocal18);
                        break;
                    }
                }
            }
        }
        void* pLocal20 = sub_0000000143F66C50((Object_143F66C50*)pArg1, nLocal1, 0);
        if (pLocal20)
        {
            void* pLocal21 = sub_0000000140699950(pLocal20);
            void* pLocal22 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal22))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), pLocal21);
        }
        else
        {
            if (pArg1->nCC1)
            {
                void* pLocal25 = ((Class_sub_0000000143F66F20*)(pArg1))->sub_0000000143F66F20(sub_00000001406BBDB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(((void*)(&pArg1->nCA0))))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), ((int)(nArg2 - 1)), 0);
                if (pLocal25)
                {
                    void* pLocal26 = sub_0000000140699950(pLocal25);
                    void* pLocal27 = &pArg1->nCA0;
                    sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal27))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), pLocal26);
                }
            }
        }
        void* pLocal28 = sub_0000000143F66C50((Object_143F66C50*)pArg1, nLocal1, 1);
        if (pLocal28)
        {
            void* pLocal29 = sub_0000000140699950(pLocal28);
            void* pLocal30 = &pArg1->nCA0;
            sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal30))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n30), pLocal29);
        }
        else
        {
            if (pArg1->nCC1)
            {
                void* pLocal31 = &pArg1->nCA0;
                void* pLocal32 = sub_0000000143F66F20((Object_143F66F20*)pArg1, sub_00000001406BBDB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal31))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00), 0, 1);
                if (pLocal32)
                {
                    void* pLocal33 = sub_0000000140699950(pLocal32);
                    void* pLocal34 = &pArg1->nCA0;
                    sub_0000000140387B90((LootFilterString*)(&((Object_143F665F0_1*)sub_00000001406A3DB0(((Object_143F665F0_2*)((Class_143F665F0_143F68E40*)(pLocal34))->sub_0000000143F68E40((void*)(long long)nLocal1))->p00))->n30), pLocal33);
                }
            }
        }
    }
    pArg1->pCB8 = (void*)(long long)nArg2;
}
