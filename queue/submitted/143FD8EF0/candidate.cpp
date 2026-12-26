// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_143FD8EF0;
struct Object_143FD8EF0_1;
struct Object_143FD8EF0_2;
struct Object_143FD8EF0_3;
struct Object_143FD8EF0_4;
struct Object_143FD8EF0_5;
struct Object_143FD8EF0
{
    int n00;                            // 0x00
};
struct Object_143FD8EF0_1
{
    void* p00;                          // 0x00
};
struct Object_143FD8EF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                 // 0x140
};
struct Object_143FD8EF0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_143FD8EF0_4
{
    long long _unk0x00[2];
};
struct Object_143FD8EF0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                 // 0x140
};

extern int g_000000014AAE1D7C;   // 0x000000014AAE1D7C
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140F51B50(Object_143FD8EF0_4);   // 0x0000000140F51B50
// iblis: differs a struct is passed by value
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140F6A800(int);   // 0x0000000140F6A800

// 0x0000000143FD8EF0
void sub_0000000143FD8EF0(void* pArg1, int nArg2, Object_143FD8EF0* pArg3, Object_143FD8EF0_1* pArg4, void* pArg5)
{
    pArg3->n00 = nArg2 % 8;
    pArg4->p00 = 0;
    sub_0000000140387B90((LootFilterString*)pArg5, (void*)"WWWWWWWWWWWWWWW");
    switch (g_000000014AAE1D7C)
    {
    case 1:
    {
        Object_143FD8EF0_2* pLocal1 = (Object_143FD8EF0_2*)sub_0000000140F53D60();
        if (pLocal1)
        {
            pArg3->n00 = pLocal1->n120;
            pArg4->p00 = &pLocal1->n140;
            sub_0000000140387B90((LootFilterString*)pArg5, &pLocal1->n10);
        }
        break;
    }
    case 2:
    {
        void* pLocal2 = sub_0000000140F6A800(1);
        if (pLocal2 > (void*)0)
        {
            void* pLocal3 = (void*)((unsigned long long)(long long)nArg2 % (unsigned long long)pLocal2);
                Object_143FD8EF0_3 tLocal4;
            tLocal4.n00 = 1;
            tLocal4.p08 = pLocal3;
            Object_143FD8EF0_5* pLocal5 = (Object_143FD8EF0_5*)sub_0000000140F51B50(*(Object_143FD8EF0_4*)(&tLocal4));
            if (pLocal5)
            {
                pArg3->n00 = pLocal5->n120;
                pArg4->p00 = &pLocal5->n140;
                sub_0000000140387B90((LootFilterString*)pArg5, &pLocal5->n10);
            }
        }
    }
    }
}
