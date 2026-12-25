// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041B940;
struct Object_1404206B0;
struct Object_1404206B0_1;
struct Object_1404206B0_2;
struct Object_1404206B0_3;
struct Object_1404206B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1404206B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404206B0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1404206B0_3
{
    long long _unk0x00[3];
};

void sub_000000014041AA30(void*, void*, unsigned char);   // 0x000000014041AA30
void* sub_000000014041AF30(short*, short*, short*, unsigned char);   // 0x000000014041AF30
void* sub_000000014041B940(Object_14041B940*, Object_14041B940*, short*);   // 0x000000014041B940
void sub_000000014041EC50(void*);   // 0x000000014041EC50
void* sub_000000014041EF50(void*, void*);   // 0x000000014041EF50
void sub_000000014041FBE0(void*, void*);   // 0x000000014041FBE0

// 0x00000001404206B0
void* sub_00000001404206B0(Object_1404206B0* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (long long)((char*)pLocal1 - (char*)pArg1->p00) >> 1;
    unsigned long long nLocal3 = (unsigned long long)pArg1->p08;
    pArg1->p08 = (char*)pArg1->p08 + nArg4;
    Object_1404206B0_2 tLocal5;
    if (nLocal3 + nArg4 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal4;
            sub_000000014041AF30((short*)(&((Object_1404206B0_1*)((char*)((short*)pArg1->p00 + (nLocal3)) - nArg4 * 2))->n00), (short*)pArg1->p00 + (nLocal3), (short*)pArg1->p00 + (nLocal3), nLocal4);
            sub_000000014041B940((Object_14041B940*)pLocal1, (Object_14041B940*)((char*)((short*)pArg1->p00 + (nLocal3)) - nArg4 * 2), (short*)pArg1->p00 + (nLocal3));
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (short*)pLocal1 + (nArg4);
            tLocal5.p10 = (short*)pLocal1 + (nArg4);
        }
        else
        {
            unsigned char nLocal6;
            sub_000000014041AF30((short*)pLocal1, (short*)pArg1->p00 + (nLocal3), (short*)((short*)pArg1->p00 + (nLocal2)) + (nArg4), nLocal6);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (short*)pArg1->p00 + (nLocal3);
            tLocal5.p10 = (short*)((short*)pArg1->p00 + (nLocal2)) + (nArg4);
        }
    }
    else
    {
        void* pLocal7 = sub_000000014041EF50(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal9;
        void* pLocal8 = sub_000000014041AF30((short*)pArg1->p00, (short*)pLocal1, (short*)pLocal7, nLocal9);
        unsigned char nLocal10;
        sub_000000014041AF30((short*)pLocal1, (short*)pArg1->p00 + (nLocal3), (short*)pLocal8 + (nArg4), nLocal10);
        unsigned char nLocal11;
        sub_000000014041AA30(pArg1->p00, (short*)pArg1->p00 + (nLocal3), nLocal11);
        sub_000000014041EC50(pArg1);
        sub_000000014041FBE0(pArg1, pLocal7);
        tLocal5.p00 = pLocal8;
        tLocal5.p08 = pLocal8;
        tLocal5.p10 = (short*)pLocal8 + (nArg4);
    }
    *(Object_1404206B0_3*)pArg2 = *(Object_1404206B0_3*)(&tLocal5);
    return pArg2;
}
