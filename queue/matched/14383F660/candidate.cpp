// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438472D0;
struct Object_14383F660;
struct Object_14383F660_1;
struct Object_14383F660_2;
struct Object_14383F660
{
    unsigned char n00;                  // 0x00
};
struct Object_14383F660_1
{
    void* _unk0x00[3];
};
struct Object_14383F660_2
{
    unsigned char n00;                  // 0x00
};

void sub_0000000143842DF0();   // 0x0000000143842DF0
void sub_0000000143842F30(void*, void*, void*, float, void*, float, int, int);   // 0x0000000143842F30
// iblis: differs the caller passes a float
void* sub_00000001438472D0(Object_1438472D0*, void*, void*);   // 0x00000001438472D0
void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0
void* sub_0000000143848930(void*);   // 0x0000000143848930

// 0x000000014383F660
void* sub_000000014383F660(Object_14383F660* pArg1, int nArg2, int nArg3, float fArg4, void* pArg5, float fArg6, int nArg7, int nArg8)
{
    sub_0000000143848930(&pArg1->n00);
    sub_0000000143842DF0();
    Object_14383F660_1 tLocal1;
    void* pLocal3;
    void* pLocal2;
    sub_00000001438472D0((Object_1438472D0*)(&tLocal1), sub_00000001438483C0(&pLocal2, 0, 0), &((Object_14383F660_2*)sub_00000001438483C0(&pLocal3, nArg2 - 1, nArg3 - 1))->n00);
    sub_0000000143842F30(pArg1, &tLocal1, &tLocal1, fArg4, pArg5, fArg6, nArg7, nArg8);
    return pArg1;
}
