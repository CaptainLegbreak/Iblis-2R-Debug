// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414D6A40_1;
struct Object_1414C7410;
struct Object_1414C7410_1;
struct Object_1414C7410_2;
struct Object_1414C7410_3;
struct Object_1414C7410
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};
struct Object_1414C7410_1
{
    long long _unk0x00[10];
};
struct Object_1414C7410_2
{
    int n00;                            // 0x00
};
struct Object_1414C7410_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

extern void* g_0000000145F4A538;   // 0x0000000145F4A538
int sub_000000014066A710(void*);   // 0x000000014066A710
void sub_00000001414C2660(void*);   // 0x00000001414C2660
bool sub_00000001414C4C10(void*, void*);   // 0x00000001414C4C10
void sub_00000001414D6A40(Object_1414D6A40_1*, void*);   // 0x00000001414D6A40
void* sub_00000001414D9A50(void*);   // 0x00000001414D9A50
bool sub_0000000141840700(void*);   // 0x0000000141840700
void* sub_0000000141840BB0(void*);   // 0x0000000141840BB0
void* sub_000000014186EA40(void*);   // 0x000000014186EA40

// 0x00000001414C7410
int sub_00000001414C7410(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1414C7410 tLocal1;
    sub_00000001414C2660(&tLocal1);
    *(Object_1414C7410_1*)(&tLocal1) = *(Object_1414C7410_1*)pArg2;
    Object_1414C7410_3* pLocal2 = (Object_1414C7410_3*)pArg4;
    tLocal1.n50 = sub_000000014066A710((void*)"");
    if (sub_0000000141840700(pArg3))
    {
        void* pLocal3 = sub_0000000141840BB0(pArg3);
        if (sub_00000001414C4C10(pLocal3, g_0000000145F4A538))
        {
            tLocal1.n50 = ((Object_1414C7410_2*)sub_000000014186EA40(pLocal3))->n00;
        }
    }
    void* pLocal4 = pLocal2->p00;
    sub_00000001414D6A40((Object_1414D6A40_1*)pLocal4, &tLocal1);
    return sub_00000001414D9A50(pLocal2->p00) >= (void*)(long long)pLocal2->n08 ? 1 : 3;
}
