// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14102DDA0;
struct Object_14102DDA0_1;
struct Object_14102DDA0_2;
struct Object_14102DDA0_3;
struct Object_14102DDA0_4;
struct Object_14102DDA0_5;
struct Object_14102DDA0_6;
struct Object_14102DDA0_7;
struct Object_14102DDA0_8;
struct Object_14102DDA0
{
    void* _unk0x00[12];
};
struct Object_14102DDA0_1
{
    long long _unk0x00[12];
};
struct Object_14102DDA0_2
{
    void* _unk0x00[6];
};
struct Object_14102DDA0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_14102DDA0_5* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    Object_14102DDA0_8* p40;            // 0x40
    void* _unk0x48[1];
};
struct Object_14102DDA0_4
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};
struct Object_14102DDA0_5
{
    Object_14102DDA0_7* p00;            // 0x00
};
struct Object_14102DDA0_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14102DDA0_7
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_14102DDA0_8
{
    void* p00;                          // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void sub_000000014054BA60(void*);   // 0x000000014054BA60
void sub_00000001409D1660(int*, int*);   // 0x00000001409D1660
void* sub_0000000141033990(void*, void*, void*);   // 0x0000000141033990
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141034810(void*, void*);   // 0x0000000141034810
void sub_0000000141034860(void*, void*, void*);   // 0x0000000141034860
float sub_00000001410351E0(void*);   // 0x00000001410351E0
void* sub_0000000141039E40(void*);   // 0x0000000141039E40
void* sub_000000014103A7E0(void*);   // 0x000000014103A7E0
void* sub_000000014103A900(void*);   // 0x000000014103A900
void* sub_000000014103ABA0(void*, void*);   // 0x000000014103ABA0
void* sub_000000014103C860(void*, void*, void*);   // 0x000000014103C860

// 0x000000014102DDA0
unsigned char sub_000000014102DDA0(Object_14102DDA0_4* pArg1, void* pArg2, Object_14102DDA0_6* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 1;
    if (pArg2)
    {
        Object_14102DDA0 tLocal2;
        unsigned char nLocal3;
        sub_0000000141034860(&tLocal2, pArg2, sub_0000000140335370(&nLocal3));
        sub_000000014054BA60(sub_000000014033DF70(&tLocal2));
        unsigned long long nLocal4 = (unsigned long long)sub_000000014103C860(&tLocal2, (void*)"\\", (void*)0xFFFFFFFFFFFFFFFFULL);
        if (nLocal4 != -1)
        {
            ++nLocal4;
            Object_14102DDA0_1 tLocal5;
            Object_14102DDA0_2 tLocal6;
            sub_0000000141034810(&tLocal5, sub_000000014039A230(&tLocal2, &tLocal6, (void*)nLocal4, (void*)0xFFFFFFFFFFFFFFFFULL));
            FreeBuffer(*(Buffer*)(&tLocal6));
            Object_14102DDA0_3 tLocal7;
            tLocal7.p10 = &pArg1->n138;
            tLocal7.p18 = sub_000000014103ABA0(tLocal7.p10, &tLocal5);
            tLocal7.p08 = (Object_14102DDA0_5*)(&tLocal7.p18);
            if (tLocal7.p08->p00 != sub_000000014103A900(&pArg1->n138))
            {
                tLocal7.n00 = (int)pArg3->f00;
                tLocal7.n04 = (int)pArg3->f04;
                sub_00000001409D1660((int*)(&tLocal7), &tLocal7.n04);
                tLocal7.p20 = sub_0000000140357670(&tLocal7, pArg4);
                tLocal7.p28 = sub_000000014103A7E0(&tLocal7.p08->p00->n58);
                tLocal7.p30 = sub_0000000141039E40(&tLocal7.p08->p00->n58);
                tLocal7.p38 = sub_0000000141033990(tLocal7.p30, tLocal7.p28, &tLocal7.p20);
                tLocal7.p40 = (Object_14102DDA0_8*)(&tLocal7.p38);
                if (tLocal7.p40->p00 != sub_000000014103A7E0(&tLocal7.p08->p00->n58))
                {
                    nLocal1 = 0;
                }
            }
            sub_00000001410351E0(&tLocal5);
        }
        sub_00000001410351E0(&tLocal2);
    }
    return (unsigned char)nLocal1;
}
