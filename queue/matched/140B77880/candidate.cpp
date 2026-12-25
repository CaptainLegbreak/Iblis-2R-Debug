// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B75E00;
struct Object_140B75E70;
struct Object_140B77880;
struct Object_140B77880_1;
struct Object_140B77880_2;
struct Object_140B77880_3;
struct Object_140B77880_4;
struct Object_140B77880
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B77880_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B77880_3
{
    long long _unk0x00[5];
};
struct Object_140B77880_2
{
    char _unk0x00[0x160];
    Object_140B77880_3 a160[1];
};
struct Object_140B77880_4
{
    char _unk0x00[0x8];
    long long a08[4];
    long long a28[4];
    void* p48;                          // 0x48
};

void* sub_0000000140B75E00(Object_140B75E00*, int, int);   // 0x0000000140B75E00
void* sub_0000000140B75E70(Object_140B75E70*, int, int);   // 0x0000000140B75E70
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B77880
bool sub_0000000140B77880(int nArg1, int nArg2, Object_140B77880_4* pArg3, Object_140B77880* pArg4, Object_140B77880_2* pArg5)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg4->n0C; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < pArg4->n08; ++nLocal2)
        {
            void* pLocal3 = sub_0000000140B818B0(&((Object_140B77880_1*)(&pArg5->a160[0]))->n00, nLocal2 + pArg4->n00, nLocal1 + pArg4->n04);
            int nLocal4 = *(int*)((char*)&pLocal3 + 0);
            void* pLocal5 = sub_0000000140B818B0((void*)pArg3->a08[0], nArg1 + nLocal2, nArg2 + nLocal1);
            int nLocal6;
            if (nLocal4 != (nLocal6 = *(int*)((char*)&pLocal5 + 0)))
            {
                return false;
            }
            void* pLocal7 = sub_0000000140B75E00((Object_140B75E00*)pArg5, nLocal2 + pArg4->n00, nLocal1 + pArg4->n04);
            void* pLocal8 = pLocal7;
            if ((long long)pLocal8 & 2)
            {
                void* pLocal9 = sub_0000000140B818B0(pArg3->p48, nArg1 + nLocal2, nArg2 + nLocal1);
                void* pLocal10 = pLocal9;
                if (!((long long)pLocal10 & 2))
                {
                    return false;
                }
                if (((long long)pLocal8 & 0x3F0FF00) != ((long long)pLocal10 & 0x3F0FF00))
                {
                    return false;
                }
            }
            void* pLocal11 = sub_0000000140B75E70((Object_140B75E70*)pArg5, nLocal2 + pArg4->n00, nLocal1 + pArg4->n04);
            void* pLocal12 = pLocal11;
            if ((long long)pLocal12 & 1)
            {
                void* pLocal13 = sub_0000000140B818B0((void*)pArg3->a28[0], nArg1 + nLocal2, nArg2 + nLocal1);
                void* pLocal14 = pLocal13;
                if (!((long long)pLocal14 & 1))
                {
                    return false;
                }
                if (((long long)pLocal12 & 0x3F0FF00) != ((long long)pLocal14 & 0x3F0FF00))
                {
                    return false;
                }
            }
        }
    }
    return true;
}
