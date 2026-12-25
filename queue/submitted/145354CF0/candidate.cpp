// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453549A0;
struct Object_145354CF0;
struct Object_145354CF0_1;
struct Object_145354CF0_2;
struct Object_145354CF0_3;
struct Object_145354CF0_4;
struct Object_145354CF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145354CF0_1
{
    int n00;                            // 0x00
};
struct Object_145354CF0_2
{
    int n00;                            // 0x00
};
struct Object_145354CF0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_145354CF0_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};

int sub_00000001453549A0(void*, long long, Object_1453549A0*, int);   // 0x00000001453549A0

// 0x0000000145354CF0
void* sub_0000000145354CF0(Object_145354CF0* pArg1, void* pArg2, Object_145354CF0_2* pArg3, void* pArg4)
{
    Object_145354CF0_1* pLocal2 = (Object_145354CF0_1*)pArg1->p10;
    if (pLocal2)
    {
        void* pLocal1 = pLocal2;
        int nLocal3 = pLocal2->n00;
        int nLocal4 = sub_00000001453549A0(pArg2, (long long)pLocal1, (Object_1453549A0*)((char*)pLocal2 + 4), nLocal3);
        if (nLocal4 >= 0)
        {
            Object_145354CF0_4* pLocal5 = (Object_145354CF0_4*)((char*)pLocal2 + 4 + (long long)nLocal4 * 8);
            if (nLocal4 + 1 < nLocal3)
            {
                pArg3->n00 = ((Object_145354CF0_3*)pLocal5)[1].n04 - pLocal5->n04;
            }
            else
            {
                pArg3->n00 = -1;
            }
            return &((char*)pLocal1)[pLocal5->n04];
        }
        else
        {
            return 0;
        }
    }
    else
    {
        return pArg1->p08;
    }
}
