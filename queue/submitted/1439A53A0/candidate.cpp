// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A53A0;
struct Object_1439A53A0_1;
struct Object_1439A53A0_2;
struct Object_1439A53A0_3;
struct Object_1439A53A0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439A53A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1439A53A0_2
{
    unsigned long long n00;             // 0x00
};
struct Object_1439A53A0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143935510(void*, void*);   // 0x0000000143935510
void* sub_00000001439375D0(void*);   // 0x00000001439375D0
void* sub_00000001439847D0(void*);   // 0x00000001439847D0
void* sub_0000000143984810(void*);   // 0x0000000143984810
void* sub_00000001439A8EE0(void*, void*);   // 0x00000001439A8EE0
void* sub_00000001439A8FE0(void*, void*);   // 0x00000001439A8FE0

// 0x00000001439A53A0
bool sub_00000001439A53A0(Object_1439A53A0* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; (void*)(unsigned long long)nLocal1 < sub_00000001439847D0(&pArg1->n10); ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        for (; (void*)(unsigned long long)nLocal2 < sub_0000000143984810(sub_00000001439A8EE0(&pArg1->n10, (void*)(unsigned long long)nLocal1)); ++nLocal2)
        {
            unsigned int nLocal3 = 0;
            for (; (void*)(unsigned long long)nLocal3 < sub_00000001439375D0(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A53A0_1*)((unsigned long long)nLocal2))->n00)); ++nLocal3)
            {
                if (((Object_1439A53A0_2*)sub_0000000143935510(sub_00000001439A8FE0(sub_00000001439A8EE0(&pArg1->n10, (void*)(unsigned long long)nLocal1), &((Object_1439A53A0_1*)((unsigned long long)nLocal2))->n00), &((Object_1439A53A0_3*)((unsigned long long)nLocal3))->n00))->n00 <= 0)
                {
                    return true;
                }
            }
        }
    }
    return false;
}
