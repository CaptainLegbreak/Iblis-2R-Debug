// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14315C960;
struct Object_14315C960_1;
struct Object_14315C960
{
    int n00;                            // 0x00
};
struct Object_14315C960_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000143160A90(void*, void*, int);   // 0x0000000143160A90
void* sub_00000001431616B0(void*, void*);   // 0x00000001431616B0
void* sub_0000000143164DF0(void*);   // 0x0000000143164DF0
void* sub_0000000143165230(void*);   // 0x0000000143165230

// 0x000000014315C960
void sub_000000014315C960(Object_14315C960_1* pArg1, int nArg2)
{
    int nLocal2;
    int nLocal1 = ((Object_14315C960*)sub_00000001431616B0(&nLocal2, &nArg2))->n00;
    int nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000143165230(&pArg1->n20);
    void* pLocal5 = sub_0000000143164DF0(&pArg1->n20);
    sub_0000000143160A90(pLocal5, pLocal4, nLocal3);
}
