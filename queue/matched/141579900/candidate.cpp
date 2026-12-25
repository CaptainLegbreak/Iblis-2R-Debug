// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_1415702A0;
struct Object_141579900;
struct Object_141579900_1;
struct Object_141579900_2;
struct Object_141579900_3;
struct Object_141579900_2;
struct Object_141579900_5;
struct Object_141579900_6;
struct Object_141579900
{
    void* p00;                          // 0x00
};
struct Object_141579900_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x90];
    unsigned char nA0;                  // 0xA0
};
struct Object_141579900_2
{
    void* _unk0x00[2];
};
struct Object_141579900_3
{
    void* _unk0x00[2];
};
struct Object_141579900_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_141579900_6
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001415702A0(Object_1415702A0*, void**, int*, int*, void**, unsigned char*);   // 0x00000001415702A0
void sub_00000001415724E0(void*, void*);   // 0x00000001415724E0
void* sub_0000000141572950(void*, void*, void*);   // 0x0000000141572950
void* sub_0000000141573790(void*, void*, void*);   // 0x0000000141573790
void* sub_000000014157CA50(void*);   // 0x000000014157CA50
void* sub_000000014157D7A0(void*);   // 0x000000014157D7A0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500
extern "C" unsigned long long strlen(const char*);

// 0x0000000141579900
void* sub_0000000141579900(Object_141579900_1* pArg1, void* pArg2, unsigned long long nArg3, Object_141579900_6* pArg4)
{
    void* pLocal4 = &((char*)pArg2)[pArg1->n00];
    void* pLocal5 = sub_0000000143776500((unsigned long long)pLocal4, 47);
    int nLocal6 = 0;
    unsigned char nLocal7 = 0;
    if (pLocal5)
    {
        nLocal6 = (int)(long long)((char*)pLocal5 - (char*)pLocal4);
        ++nLocal6;
    }
    else
    {
        nLocal6 = (int)strlen((const char*)pLocal4);
        nLocal7 = 1;
    }
    Object_141579900_2 tLocal9;
    Object_141579900_3 tLocal8;
    tLocal9 = *(Object_141579900_2*)sub_0000000141573790(&tLocal8, &pLocal4, &nLocal6);
    Object_141579900_5 tLocal10;
    *(Object_141579900_2*)(&tLocal10) = tLocal9;
    void* pLocal11 = sub_000000014157D7A0(&pArg1->nA0);
    void* pLocal12 = sub_000000014157CA50(&pArg1->nA0);
    *(Object_141579900_2*)(&tLocal10.n18) = *(Object_141579900_2*)(&tLocal10);
    Object_141579900* pLocal1 = (Object_141579900*)sub_0000000141572950(pLocal12, pLocal11, &tLocal10.n18);
    if (pLocal1 != sub_000000014157D7A0(&pArg1->nA0))
    {
        if (nLocal7)
        {
            pArg4->n00 = 1;
            return pLocal1->p00;
        }
        else
        {
            void* pLocal13 = pLocal1->p00;
            void* pLocal2 = sub_0000000141579900((Object_141579900_1*)pLocal13, pArg2, nArg3, pArg4);
            if (!pArg4->n00)
            {
                pArg1->p08 = (char*)pArg1->p08 + nArg3;
            }
            return pLocal2;
        }
    }
    else
    {
        void* pLocal14 = bc::AllocatorInstance();
        void* pLocal3 = sub_00000001415702A0((Object_1415702A0*)pLocal14, &pArg2, &pArg1->n00, &nLocal6, (void**)(&nArg3), &nLocal7);
        void* pLocal15 = &pArg1->nA0;
        sub_00000001415724E0(pLocal15, &pLocal3);
        pArg1->p08 = (char*)pArg1->p08 + nArg3;
        if (!nLocal7)
        {
            sub_0000000141579900((Object_141579900_1*)pLocal3, pArg2, nArg3, pArg4);
        }
        return pLocal3;
    }
}
