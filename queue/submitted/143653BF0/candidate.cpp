// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143654490;
struct Object_143653BF0;
struct Object_143653BF0_1;
struct Object_143653BF0_2;
struct Object_143653BF0_3;
struct Object_143653BF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_143653BF0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_143653BF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143653BF0_3
{
    int n00;                            // 0x00
};

void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0
void* sub_0000000143654490(Object_143654490*);   // 0x0000000143654490

// 0x0000000143653BF0
int sub_0000000143653BF0(void* pArg1)
{
    int nLocal1 = 0;
    Object_143653BF0 tLocal2;
    sub_0000000143654490((Object_143654490*)(&tLocal2));
    void* pLocal3 = pArg1;
    Object_143653BF0_1* pLocal4 = (Object_143653BF0_1*)sub_0000000143636CD0(pLocal3);
    void* pLocal5 = sub_0000000143636DB0(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143653BF0_1*)(&pLocal4->n0C))
    {
        Object_143653BF0_2* pLocal6 = (Object_143653BF0_2*)pLocal4;
        tLocal2.n04 = pLocal6->n00 - tLocal2.n00;
        nLocal1 = ((Object_143653BF0_3*)sub_0000000140547730(&nLocal1, &tLocal2.n04))->n00;
        tLocal2.n00 = pLocal6->n00 + pLocal6->n04;
    }
    return nLocal1;
}
