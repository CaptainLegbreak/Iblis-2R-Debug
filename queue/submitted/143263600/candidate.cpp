// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_StreamRec_;
struct Object_1431FD090;
struct Object_143201310;
struct Object_1432017C0;
struct Object_143263600;
struct Object_143263600_1;
struct Object_143263600_2;
struct Object_143263600_3;
struct Object_143263600
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    unsigned int n0C;                   // 0x0C
    void* p10;                          // 0x10
};
struct Object_143263600_1
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_143263600_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_143263600_3
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0

// 0x0000000143263600
void* sub_0000000143263600(void* pArg1, Object_143263600_1* pArg2, Object_143263600* pArg3, void* pArg4, unsigned char nArg5)
{
    int nLocal2 = 0;
    void* pLocal1 = 0;
    nLocal2 = nLocal2;
    pLocal1 = sub_00000001431FCDB0(pArg1, pArg3->n08 / 2 + 1, &nLocal2);
    if (nLocal2)
    {
        return 0;
    }
    nLocal2 = sub_0000000143201310((Object_143201310*)pArg2, pArg3->n0C);
    if (nLocal2 || (nLocal2 = sub_0000000143201610((FT_StreamRec_*)pArg2, pArg3->n08), nLocal2))
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg1, pLocal1);
            pLocal1 = 0;
        } while (false);
        pArg3->n08 = 0;
        pArg3->n0C = 0;
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pArg1, pArg3->p10);
            pArg3->p10 = 0;
        } while (false);
        return 0;
    }
    unsigned long long nLocal3 = (unsigned long long)pLocal1;
    Object_143263600_2* pLocal4 = (Object_143263600_2*)pArg2->p38;
    unsigned int nLocal5 = pArg3->n08 / 2;
    for (; nLocal5 > 0; --nLocal5, pLocal4 = (Object_143263600_2*)(&pLocal4->n02))
    {
        if (!(char)((unsigned char*)pLocal4)[0])
        {
            if (((int (*)(int))pArg4)((char)((unsigned char*)pLocal4)[1]))
            {
                ((Object_143263600_3*)nLocal3)->n00 = ((unsigned char*)pLocal4)[1];
                ++nLocal3;
            }
            else
            {
                if (nArg5)
                {
                    do
                    {
                    } while (false);
                    ((Object_143263600_3*)nLocal3)->n00 = ((unsigned char*)pLocal4)[1];
                    ++nLocal3;
                }
            }
        }
    }
    ((Object_143263600_3*)nLocal3)->n00 = 0;
    FT_Stream_ExitFrame((Object_1432017C0*)pArg2);
    return pLocal1;
}
