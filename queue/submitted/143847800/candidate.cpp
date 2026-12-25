// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143847800;
struct Object_143847800_1;
struct Object_143847800_2;
struct Object_143847800
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143847800_1
{
    void* _unk0x00[2];
};
struct Object_143847800_2
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001482CD938[];   // 0x00000001482CD938
void* sub_00000001431F0AB0(void*, float, float);   // 0x00000001431F0AB0
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0
void sub_000000014385F230(void*, void*, void*, void*, void*);   // 0x000000014385F230
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143847800
void* sub_0000000143850C10_Object(Object_143847800* pArg1)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = g_00000001482CD938;
    void* pLocal4;
    Object_143847800_1 tLocal1;
    void* pLocal3;
    void* pLocal2;
    sub_000000014385F230(&pArg1->n08, sub_00000001431F0AB0(&tLocal1, 0.639999986f, 0.330000013f), &((Object_143847800_2*)sub_00000001431F0AB0(&pLocal2, 0.300000012f, 0.600000024f))->n00, &((Object_143847800_2*)sub_00000001431F0AB0(&pLocal3, 0.150000006f, 0.0599999987f))->n00, sub_00000001431F0AB0(&pLocal4, 0.312700003f, 0.328999996f));
    return pArg1;
}
