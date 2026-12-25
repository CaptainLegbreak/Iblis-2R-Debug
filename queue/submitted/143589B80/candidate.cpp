// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143589B80;
struct Object_143589B80_1;
struct Object_143589B80_2;
struct Object_143589B80_3;
struct Object_143589B80_4;
struct Object_143589B80_5;
struct Object_143589B80_6;
struct Object_143589B80_7;
struct Object_143589B80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
};
struct Object_143589B80_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143589B80_2
{
    long long _unk0x00[2];
};
struct Object_143589B80_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_143589B80_4
{
    int n00;                            // 0x00
};
struct Object_143589B80_5
{
    int n00;                            // 0x00
};
struct Object_143589B80_6
{
    void* p00;                          // 0x00
};
struct Object_143589B80_7
{
    void* p00;                          // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
unsigned int sub_000000014354DA80(void*, int const&);   // 0x000000014354DA80
// iblis: differs the result is used here as unsigned int
int sub_000000014358A870(void*, void*, int);   // 0x000000014358A870
void* sub_000000014358B3D0(void*);   // 0x000000014358B3D0
void* sub_000000014358B4C0(void*);   // 0x000000014358B4C0
void sub_000000014358E010(void*);   // 0x000000014358E010
void* sub_000000014358EA80(void*, int);   // 0x000000014358EA80

// 0x0000000143589B80
void* sub_0000000143589B80(Object_143589B80* pArg1, Object_143589B80_1* pArg2, void* pArg3, void* pArg4)
{
    unsigned short nLocal2;
    int nLocal1 = sub_000000014354DA80(&nLocal2, *(int const*)pArg3) & pArg1->n20 - 1;
    unsigned int nLocal3 = sub_000000014358A870(pArg1, pArg3, nLocal1);
    if (nLocal3 != -1)
    {
        pArg2->p00 = (Object_143589B80_2*)pArg1->p08 + nLocal3;
        pArg2->n08 = 0;
        return pArg2;
    }
    Object_143589B80_3* pLocal4 = (Object_143589B80_3*)sub_000000014358EA80(pArg1, nLocal1);
    Object_143589B80_4* pLocal5 = (Object_143589B80_4*)sub_0000000140335550((void*)4, &pLocal4->n00);
    pLocal5->n00 = ((Object_143589B80_5*)sub_000000014358B4C0(pArg3))->n00;
    Object_143589B80_6* pLocal6 = (Object_143589B80_6*)sub_0000000140335550((void*)8, &pLocal4->n08);
    pLocal6->p00 = ((Object_143589B80_7*)sub_000000014358B3D0(pArg4))->p00;
    sub_000000014358E010(pArg1);
    pArg2->p00 = pLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
