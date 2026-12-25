// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113B5C0;
struct Object_14113B5C0_1;
struct Object_14113B5C0_2;
struct Object_14113B5C0_3;
struct Object_14113B5C0_4;
struct Object_14113B5C0_5;
struct Object_1413E3FE0_1;
struct Object_141409390;
struct Object_141409390_1;
struct Object_14113B5C0_5
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113B5C0_1* p10;                // 0x10
    Object_14113B5C0_2* p18;                // 0x18
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25;
    short _unk0x26;
    void* _unk0x28[11];
};
struct Object_14113B5C0_4
{
    void* _unk0x00[3];
};
struct Object_14113B5C0_3
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
    char _unk0x1811[0x2F];
    unsigned char n1840;                    // 0x1840
};
struct Object_14113B5C0_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_14113B5C0_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113B5C0
{
    Object_14113B5C0_1* p00;                // 0x00
    Object_14113B5C0_2* p08;                // 0x08
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_000000014113DB50(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void* sub_00000001412400B0(void*, void*, void*);   // 0x00000001412400B0
void* sub_00000001413D7100(void*);   // 0x00000001413D7100
void* sub_00000001413E3FE0(Object_1413E3FE0_1*);   // 0x00000001413E3FE0
void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0
void* sub_0000000141409390(Object_141409390_1*, Object_141409390*);   // 0x0000000141409390
void* sub_00000001417B1430(void*, int);   // 0x00000001417B1430

// 0x000000014113B5C0
void sub_000000014113B5C0(Object_14113B5C0_3* pArg1, Object_14113B5C0* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2->p00->pD8;
    int nLocal3 = pArg2->p08->nA8;
    void* pLocal4 = sub_00000001413E3FE0((Object_1413E3FE0_1*)(&pArg1->n1840));
    void* pLocal5 = sub_00000001413D7100(&pArg1->n1840);
    Object_141409390* pLocal6 = (Object_141409390*)sub_00000001412400B0(pLocal5, pLocal4, &nLocal3);
    if ((void*)pLocal6 != (void*)sub_00000001413E3FE0((Object_1413E3FE0_1*)(&pArg1->n1840)))
    {
        Object_141409390_1* pLocal7 = (Object_141409390_1*)(&pArg1->n1840);
        sub_0000000141409390(pLocal7, pLocal6);
        nLocal1 = 1;
        Object_14113B5C0_4 tLocal8;
        sub_000000014113DB50(pArg1, &tLocal8, pLocal2, 0, 0);
        if (sub_000000014067AF70(&tLocal8))
        {
            void* pLocal9 = sub_000000014067B010(&tLocal8);
            int nLocal10 = nLocal3;
            sub_00000001417B1430(pLocal9, nLocal10);
        }
        sub_0000000140679190(&tLocal8);
    }
    Object_14113B5C0_5 tLocal11;
    tLocal11.n00 = 11;
    tLocal11.p10 = pArg2->p00;
    tLocal11.p08 = pLocal2;
    tLocal11.p18 = pArg2->p08;
    tLocal11.n20 = nLocal3;
    tLocal11.n24 = nLocal1;
    void* pLocal12 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal12, &tLocal11);
}
