// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A53A0;
struct Object_1439A3B20;
struct Object_1439A3B20_1;
struct Object_1439A3B20_2;
struct Object_1439A3B20_3;
struct Object_1439A3B20
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439A3B20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3B20_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A3B20_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143935410(void*, void*);   // 0x0000000143935410
void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void sub_00000001439685C0(void*, void*);   // 0x00000001439685C0
void* sub_0000000143981650(void*, void*);   // 0x0000000143981650
void* sub_0000000143981750(void*, void*);   // 0x0000000143981750
void* sub_00000001439847D0(void*);   // 0x00000001439847D0
void* sub_0000000143984810(void*);   // 0x0000000143984810
void sub_00000001439A5320(void*, void*, unsigned char, unsigned char);   // 0x00000001439A5320
bool sub_00000001439A53A0(Object_1439A53A0*);   // 0x00000001439A53A0

// 0x00000001439A3B20
void sub_00000001439A3B20(Object_1439A3B20* pArg1, void* pArg2, Object_1439A3B20_3* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    unsigned int nLocal1 = 0;
    for (; (void*)(unsigned long long)nLocal1 < sub_00000001439847D0(&pArg1->n10); ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        for (; (void*)(unsigned long long)nLocal2 < sub_0000000143984810(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1)); ++nLocal2)
        {
            unsigned int nLocal3 = 0;
            for (; (void*)(unsigned long long)nLocal3 < sub_00000001439375D0(sub_0000000143981750(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A3B20_1*)((unsigned long long)nLocal2))->n00)); ++nLocal3)
            {
                sub_00000001439685C0(pArg2, sub_0000000143935410(sub_0000000143981750(sub_0000000143981650(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A3B20_1*)((unsigned long long)nLocal2))->n00), &((Object_1439A3B20_2*)((unsigned long long)nLocal3))->n00));
            }
        }
    }
    if (sub_00000001439A53A0((Object_1439A53A0*)pArg1))
    {
        pArg3->n00 = 0;
        sub_00000001439A5320(pArg1, pArg2, nArg4, nArg5);
        return;
    }
    pArg3->n00 = 1;
}
