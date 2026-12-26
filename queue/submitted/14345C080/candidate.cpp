// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143424D20;
struct Object_14345C770;
struct Object_14345C080;
struct Object_14345C080_1;
struct Object_14345C080_2;
struct Object_14345C080_3;
struct Object_14345C080_4;
struct Object_14345C080
{
    int n00;                            // 0x00
};
struct Object_14345C080_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    int n38;                            // 0x38
};
struct Object_14345C080_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14345C080_3
{
    long long _unk0x00[8];
};
struct Object_14345C080_4
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001433FE260(long long*, void*);   // 0x00000001433FE260
void* sub_00000001433FE710(void*);   // 0x00000001433FE710
int sub_00000001433FE7A0(void*);   // 0x00000001433FE7A0
void* sub_0000000143424D20(Object_143424D20*, void*, int, void*);   // 0x0000000143424D20
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
char sub_000000014345BDD0(int);   // 0x000000014345BDD0
char sub_000000014345C770(Object_14345C770*, int, int, int*);   // 0x000000014345C770
void* sub_000000014345CB20(void*, void*, void*);   // 0x000000014345CB20
// iblis: differs the result is used here
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);
void uprv_checkValidMemory(void*, void*);   // 0x000000014533D970
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x000000014345C080
void* sub_000000014345C080(Object_14345C080_1* pArg1, void* pArg2, int nArg3, Object_14345C080* pArg4)
{
    if (sub_000000014345BDD0(pArg4->n00))
    {
        return pArg1;
    }
    if (nArg3 < -1 || (!pArg2 && nArg3))
    {
        pArg4->n00 = 1;
        return pArg1;
    }
    if (nArg3 < 0)
    {
        nArg3 = (int)strlen((const char*)pArg2);
    }
    if (nArg3 > 0)
    {
        if (pArg2 == (char*)sub_00000001433FE710(&pArg1->n00) + pArg1->n38)
        {
            if (nArg3 >= sub_00000001433FE7A0(&pArg1->n00) - pArg1->n38)
            {
                pArg4->n00 = 5;
            }
            else
            {
                void* pLocal2 = pArg1;
                ((Object_14345C080_2*)sub_00000001433FE260((long long*)pLocal2, (void*)(long long)(pArg1->n38 += nArg3)))->n00 = 0;
            }
        }
        else
        {
            if (sub_00000001433FE710(&pArg1->n00) <= pArg2 && pArg2 < (char*)sub_00000001433FE710(&pArg1->n00) + pArg1->n38 && nArg3 >= sub_00000001433FE7A0(&pArg1->n00) - pArg1->n38)
            {
                Object_14345C080_3 tLocal4;
                void* pLocal1 = sub_000000014345CB20(pArg1, sub_0000000143424D20((Object_143424D20*)(&tLocal4), pArg2, nArg3, pArg4), pArg4);
                sub_0000000143424FA0(&tLocal4);
                return pLocal1;
            }
            else
            {
                if (sub_000000014345C770((Object_14345C770*)pArg1, pArg1->n38 + nArg3 + 1, 0, (int*)pArg4))
                {
                    uprv_checkValidMemory(pArg2, (void*)1);
                    memcpy((char*)sub_00000001433FE710(pArg1) + pArg1->n38, pArg2, (unsigned long long)(&((Object_14345C080_4*)((long long)nArg3))->n00));
                    void* pLocal5 = pArg1;
                    ((Object_14345C080_2*)sub_00000001433FE260((long long*)pLocal5, (void*)(long long)(pArg1->n38 += nArg3)))->n00 = 0;
                }
            }
        }
    }
    return pArg1;
}
