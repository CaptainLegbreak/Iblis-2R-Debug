// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A2C20;
struct Object_141689850;
struct Object_141689850_1;
struct Object_141689850_2;
struct Object_141689850
{
    char _unk0x00[0x2CC];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
};
struct Object_141689850_1
{
    void* p00;                          // 0x00
};
struct Object_141689850_2
{
    void* p00;                          // 0x00
};

int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
void* sub_000000014168C240(void*);   // 0x000000014168C240
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141689850
bool sub_0000000141689850(Object_141689850* pArg1, int nArg2)
{
    if (!pArg1->n2CC)
    {
        return false;
    }
    int nLocal1 = (void*)(long long)pArg1->n2CC < sub_000000014168C970(&pArg1->n2D0) ? pArg1->n2CC - 1 : (int)(long long)sub_000000014168C970(&pArg1->n2D0) - 1;
    void* pLocal2;
    int nLocal3;
    if (nArg2 >= sub_00000001415A2C20((Object_1415A2C20*)((Object_141689850_1*)sub_000000014168C240(&pArg1->n2D0))->p00) && nArg2 <= sub_00000001415A2C20((Object_1415A2C20*)((Object_141689850_2*)sub_000000014168B2C0((pLocal2 = &pArg1->n2D0), (void*)(long long)nLocal1))->p00))
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal3 + 0);
}
