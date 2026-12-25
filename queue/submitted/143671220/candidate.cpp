// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Link_140B19870;
struct List_140B19870;
struct Object_143672730_1;
struct Object_1436842C0_3;
struct Object_1436843C0;
struct Object_1436843C0_1;
struct Object_1436A8AA0;
struct Object_143671220;
struct Object_143671220_1;
struct Object_143671220_2;
struct Object_143671220_3;
struct Object_143671220_4;
struct Object_143671220_5;
struct Object_143671220_6;
struct Object_143671220
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x149];
    unsigned char n18A;                 // 0x18A
};
struct Object_143671220_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_143671220_6* p08;            // 0x08
    Object_143671220_5* p10;            // 0x10
    Object_143671220_2* p18;            // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    int n50;                            // 0x50
    int n54;                            // 0x54
    char _unk0x58[0x70];
    void* pC8;                          // 0xC8
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    void* pD8;                          // 0xD8
    char _unk0xE0[0xBE0];
    void* pCC0;                         // 0xCC0
    char _unk0xCC8[0x18];
    int nCE0;                           // 0xCE0
    char _unk0xCE4[0x1CC];
    unsigned char nEB0;                 // 0xEB0
};
struct Object_143671220_2
{
    void* p00;                          // 0x00
};
struct Object_143671220_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143671220_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143671220_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143671220_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_0000000143672730(Object_143672730_1*);   // 0x0000000143672730
void sub_0000000143672860(void*);   // 0x0000000143672860
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143672B20(void*);   // 0x0000000143672B20
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143673240(void*, void*);   // 0x0000000143673240
int sub_0000000143674120(Object_1436842C0_3*, int, unsigned char);   // 0x0000000143674120
void sub_00000001436746D0(void*, void*, void*);   // 0x00000001436746D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001436843C0(Object_1436843C0_1*, Object_1436843C0*, void*, int(*)(void*,void*,void*));   // 0x00000001436843C0
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
void sub_00000001436A8920(List_140B19870*, Link_140B19870*, void*);   // 0x00000001436A8920
void sub_00000001436A8AA0(Object_1436A8AA0*, void*);   // 0x00000001436A8AA0

// 0x0000000143671220
int sub_0000000143671220(Object_143671220* pArg1, Object_143671220_1* pArg2)
{
    void* pLocal1 = pArg2;
    if (!pArg1 || pArg1->n00 != 0xBAB1E)
    {
        return 1;
    }
    if (!pArg2 || pArg2->n00 != -0x3F212453)
    {
        return 2;
    }
    if (!pArg2->pD8)
    {
        return 0;
    }
    if (pArg2->pD8 != pArg1)
    {
        return 2;
    }
    if (pArg1->n18A)
    {
        return 8;
    }
    unsigned char nLocal2 = (pArg2->n50 < 15) == false ? 0 : 1;
    unsigned char nLocal3 = (pArg2->p18 && pArg2->p18->p00 == pLocal1) == false ? 0 : 1;
    if (nLocal2)
    {
        --pArg1->n1C;
    }
    if (pArg2->p18 && pArg2->n50 > 8 && pArg2->n50 < 15)
    {
        pArg2->p18->p00 = pLocal1;
        sub_0000000143697AF0(pArg2->p18, 2);
        nLocal3 = 1;
    }
    if (pArg2->p18 && nLocal3)
    {
        sub_0000000143674120((Object_1436842C0_3*)pArg2, pArg2->n54, nLocal2);
    }
    sub_0000000143672730((Object_143672730_1*)pArg2);
    if (pArg2->p20)
    {
        sub_00000001436A8920((List_140B19870*)(&pArg1->n40), (Link_140B19870*)(&pArg2->p20), 0);
    }
    if (pArg2->nD0 == 1)
    {
        pArg2->pC8 = 0;
        pArg2->nD0 = 0;
    }
    sub_00000001436A8AA0((Object_1436A8AA0*)(&pArg2->nEB0), 0);
    pArg2->n50 = 15;
    sub_0000000143673240(pArg1, pLocal1);
    sub_0000000143672B20(pArg2);
    if (pArg2->nCE0 != -1)
    {
        sub_00000001436843C0((Object_1436843C0_1*)pArg2, (Object_1436843C0*)pArg2->pCC0, 0, (int(*)(void*,void*,void*))sub_00000001436746D0);
    }
    pArg2->pCC0 = 0;
    pArg2->pD8 = 0;
    Object_143671220_3* pLocal4 = (Object_143671220_3*)pArg1->p20;
    for (; pLocal4; pLocal4 = (Object_143671220_3*)pLocal4->p10)
    {
        Object_143671220_4* pLocal5 = (Object_143671220_4*)pLocal4->p00;
        if (pLocal5->p20 == pLocal1)
        {
            sub_00000001436A8920((List_140B19870*)(&pArg1->p20), (Link_140B19870*)pLocal4, 0);
            break;
        }
    }
    if (pArg2->p10)
    {
        pArg2->p10->p08 = pArg2->p08;
    }
    else
    {
        pArg1->p08 = pArg2->p08;
    }
    if (pArg2->p08)
    {
        pArg2->p08->p10 = pArg2->p10;
    }
    else
    {
        pArg1->p10 = pArg2->p10;
    }
    --pArg1->n18;
    sub_0000000143672860(pArg1);
    return 0;
}
