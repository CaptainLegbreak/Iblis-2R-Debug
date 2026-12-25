// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB740;
struct Object_1437C89A0;
struct Object_1437C89A0_1;
struct Object_1437C89A0_2;
struct Object_1437C89A0_3;
struct Object_1437C89A0
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_1437C89A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_1437C89A0_2
{
    long long _unk0x00[2];
};
struct Object_1437C89A0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014358B8B0(void*, int*);   // 0x000000014358B8B0
void* sub_00000001435E7270(void*, int, void*);   // 0x00000001435E7270
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500
void sub_00000001437CB2A0(void*, void*, void*);   // 0x00000001437CB2A0
int sub_00000001437CB2F0(int, int);   // 0x00000001437CB2F0
void sub_00000001437CB5E0(void*, char, void*);   // 0x00000001437CB5E0
void sub_00000001437CB6B0(void*, void*, void*);   // 0x00000001437CB6B0
void sub_00000001437CB740(Object_1437CB740*, unsigned char);   // 0x00000001437CB740

// 0x00000001437C89A0
void* sub_00000001437C89A0(Object_1437C89A0_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_1437C89A0 tLocal2;
    sub_00000001437CB2A0(&tLocal2, pArg2, pArg3);
    unsigned char nLocal3 = pArg1->p00 && sub_00000001437CB2F0(nArg4, 1) == 1 ? true : false;
    unsigned char nLocal4 = pArg1->p08 && sub_00000001437CB2F0(nArg4, 2) == 2 ? true : false;
    unsigned char nLocal5 = pArg1->p10 && sub_00000001437CB2F0(nArg4, 4) == 4 ? true : false;
    unsigned char nLocal6 = pArg1->n18 && sub_00000001437CB2F0(nArg4, 8) == 8 ? true : false;
    unsigned char nLocal7 = pArg1->p20 && sub_00000001437CB2F0(nArg4, 16) == 16 ? true : false;
    unsigned char nLocal8 = pArg1->p28 && sub_00000001437CB2F0(nArg4, 32) == 32 ? true : false;
    unsigned char nLocal9 = pArg1->p30 && sub_00000001437CB2F0(nArg4, 64) == 64 ? true : false;
    if (nLocal3)
    {
        sub_00000001437CB6B0(&tLocal2, pArg1->p00, 0);
        sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 58);
    }
    if (nLocal4 || nLocal5 || nLocal6)
    {
        sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 47);
        sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 47);
        if (nLocal4)
        {
            sub_00000001437CB6B0(&tLocal2, pArg1->p08, (void*)":");
            sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 64);
        }
        if (nLocal5)
        {
            if (sub_0000000143776500((unsigned long long)pArg1->p10, 58))
            {
                sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 91);
                sub_00000001437CB6B0(&tLocal2, pArg1->p10, (void*)":");
                sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 93);
            }
            else
            {
                sub_00000001437CB6B0(&tLocal2, pArg1->p10, 0);
            }
        }
        if (nLocal6)
        {
            Object_1437C89A0_2 tLocal10;
            sub_000000014358B8B0(&tLocal10, &pArg1->n18);
            sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 58);
            sub_00000001437CB6B0(&tLocal2, &tLocal10, 0);
        }
    }
    if (nLocal7)
    {
        sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 47);
        sub_00000001437CB6B0(&tLocal2, pArg1->p20, (void*)"/");
    }
    if (nLocal8)
    {
        sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 63);
        unsigned long long nLocal11 = (unsigned long long)pArg1->p28;
        while ((tLocal2.p10 = sub_0000000143776500(nLocal11, 38), tLocal2.p10))
        {
            void* pLocal12 = sub_00000001435E7270((void*)nLocal11, 61, (char*)tLocal2.p10 - nLocal11);
            if (pLocal12)
            {
                for (; (void*)nLocal11 < pLocal12; ++nLocal11)
                {
                    sub_00000001437CB5E0(&tLocal2, (char)((Object_1437C89A0_3*)nLocal11)->n00, 0);
                }
                sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 61);
                ++nLocal11;
            }
            for (; (void*)nLocal11 < tLocal2.p10; ++nLocal11)
            {
                sub_00000001437CB5E0(&tLocal2, (char)((Object_1437C89A0_3*)nLocal11)->n00, 0);
            }
            sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 38);
            ++nLocal11;
        }
        void* pLocal13 = sub_0000000143776500(nLocal11, 61);
        if (pLocal13)
        {
            for (; (void*)nLocal11 < pLocal13; ++nLocal11)
            {
                sub_00000001437CB5E0(&tLocal2, (char)((Object_1437C89A0_3*)nLocal11)->n00, 0);
            }
            sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 61);
            ++nLocal11;
        }
        sub_00000001437CB6B0(&tLocal2, (void*)nLocal11, 0);
    }
    if (nLocal9)
    {
        sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 35);
        sub_00000001437CB6B0(&tLocal2, pArg1->p30, 0);
    }
    void* pLocal1 = (void*)((char*)tLocal2.p00 - (char*)pArg2);
    sub_00000001437CB740((Object_1437CB740*)(&tLocal2), 0);
    return pLocal1;
}
