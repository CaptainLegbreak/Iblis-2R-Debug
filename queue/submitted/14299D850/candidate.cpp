// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299D850;
struct Object_14299D850_1;
struct Object_14299D850_2;
struct Object_14299D850_3;
struct Object_14299D850
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14299D850_1
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14299D850_2
{
    void* _unk0x00[2];
};
struct Object_14299D850_3
{
    void* _unk0x00[2];
};

void* sub_00000001429C0F20(void*, void*, void*);   // 0x00000001429C0F20
void sub_00000001429C8000(void*, void*);   // 0x00000001429C8000
void sub_00000001429C8EB0(void*, int);   // 0x00000001429C8EB0

// 0x000000014299D850
void sub_000000014299D850(Object_14299D850* pArg1, char nArg2, void* pArg3)
{
    sub_00000001429C8EB0(pArg3, 0);
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    unsigned long long nLocal2 = nLocal1;
    while (nLocal2 < pArg1->n08)
    {
        if (((Object_14299D850_1*)nLocal2)->n00 == nArg2)
        {
            Object_14299D850_2 tLocal3;
            sub_00000001429C8000(pArg3, sub_00000001429C0F20(&tLocal3, (void*)nLocal1, (void*)nLocal2));
            nLocal1 = nLocal2 + 1;
        }
        ++nLocal2;
    }
    if (nLocal1 != nLocal2)
    {
        Object_14299D850_3 tLocal4;
        sub_00000001429C8000(pArg3, sub_00000001429C0F20(&tLocal4, (void*)nLocal1, (void*)nLocal2));
    }
}
