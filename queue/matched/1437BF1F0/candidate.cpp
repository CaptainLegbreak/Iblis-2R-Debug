// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C0500;
struct Object_1437C0AD0;
struct Object_1437BF1F0;
struct Object_1437BF1F0_1;
struct Object_1437BF1F0_2;
struct Object_1437BF1F0_1;
struct Object_1437BF1F0_4;
struct Object_1437BF1F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1437BF1F0_1
{
    long long _unk0x00[2];
};
struct Object_1437BF1F0_2
{
    void* _unk0x00[2];
};
struct Object_1437BF1F0_4
{
    void* _unk0x00[2];
};

int sub_00000001437BF5B0(unsigned char*, unsigned char, unsigned char, unsigned char);   // 0x00000001437BF5B0
void* sub_00000001437BF690(double);   // 0x00000001437BF690
void* sub_00000001437BF790(unsigned long long);   // 0x00000001437BF790
void* sub_00000001437BFC40(void*, void*, int);   // 0x00000001437BFC40
int sub_00000001437C0500(Object_1437C0500*, unsigned char, unsigned char*);   // 0x00000001437C0500
bool sub_00000001437C0AD0(void*, int, Object_1437C0AD0*);   // 0x00000001437C0AD0

// 0x00000001437BF1F0
int sub_00000001437BF1F0(double fArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437BF690(fArg1);
    unsigned char nLocal2 = (unsigned long long)pLocal1 >> 63 & 1 ? true : false;
    void* pLocal3 = (void*)((long long)pLocal1 & 0xFFFFFFFFFFFFFLL);
    int nLocal4 = (int)((unsigned long long)pLocal1 >> 52 & 0x7FF);
    if (nLocal4 == 0x7FF || (!nLocal4 && !pLocal3))
    {
        return sub_00000001437BF5B0((unsigned char*)pArg2, nLocal2, nLocal4 ? true : false, pLocal3 ? true : false);
    }
    Object_1437BF1F0 tLocal6;
    unsigned char nLocal5 = (unsigned char)sub_00000001437C0AD0(pLocal3, nLocal4, (Object_1437C0AD0*)(&tLocal6));
    if (nLocal5)
    {
        for (;;)
        {
            void* pLocal7 = sub_00000001437BF790((unsigned long long)tLocal6.p00);
            int nLocal8 = *(int*)((char*)&tLocal6 + 0) - *(int*)((char*)&pLocal7 + 0) * 10;
            if (nLocal8)
            {
                break;
            }
            tLocal6.p00 = pLocal7;
            ++tLocal6.n08;
        }
    }
    else
    {
        Object_1437BF1F0_2 tLocal9;
        Object_1437BF1F0_1 tLocal10;
        tLocal10 = *(Object_1437BF1F0_1*)sub_00000001437BFC40(&tLocal9, pLocal3, nLocal4);
        *(Object_1437BF1F0_1*)(&tLocal6) = tLocal10;
    }
    Object_1437BF1F0_4 tLocal11;
    *(Object_1437BF1F0_1*)(&tLocal11) = *(Object_1437BF1F0_1*)(&tLocal6);
    return sub_00000001437C0500((Object_1437C0500*)(&tLocal11), nLocal2, (unsigned char*)pArg2);
}
