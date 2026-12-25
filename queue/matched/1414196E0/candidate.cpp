// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040D670;
struct Object_14141D640;
struct Object_1414196E0;
struct Object_1414196E0_1;
struct Object_1414196E0_2;
struct Object_1414196E0_3;
struct Object_1414196E0_4;
struct Object_1414196E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1414196E0_1
{
    void* _unk0x00[2];
};
struct Object_1414196E0_2
{
    void* p00;                          // 0x00
};
struct Object_1414196E0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1414196E0_4
{
    long long _unk0x00[2];
};

void* sub_000000014040D670(Object_14040D670*, void*, void*);   // 0x000000014040D670
void sub_000000014141D4C0(void*, void*, void*);   // 0x000000014141D4C0
bool sub_000000014141D640(Object_14141D640*);   // 0x000000014141D640
void* sub_000000014158F420();   // 0x000000014158F420

// 0x00000001414196E0
void* sub_00000001414196E0(void* pArg1, Object_1414196E0* pArg2)
{
    Object_1414196E0_3 tLocal5;
    if (pArg2->n00 || pArg2->n04 || pArg2->n08 || pArg2->n0C)
    {
        Object_1414196E0_2 tLocal3 = {};
        void* pLocal1 = sub_000000014158F420();
        Object_1414196E0_1 tLocal2;
        sub_000000014040D670((Object_14040D670*)(&tLocal2), tLocal3.p00, pLocal1);
        int nLocal4;
        sub_000000014141D4C0(&nLocal4, pArg2, &tLocal2);
        if (sub_000000014141D640((Object_14141D640*)(&nLocal4)))
        {
            tLocal5.n00 = 1;
            tLocal5.n04 = 1;
            tLocal5.n08 = 0;
            tLocal5.n0C = 0;
            *(Object_1414196E0_4*)pArg1 = *(Object_1414196E0_4*)(&tLocal5);
            return pArg1;
        }
        else
        {
            tLocal5.n10 = nLocal4;
            int nLocal6;
            tLocal5.n14 = nLocal6;
            int nLocal7;
            tLocal5.n18 = nLocal7;
            int nLocal8;
            tLocal5.n1C = nLocal8;
            *(Object_1414196E0_4*)pArg1 = *(Object_1414196E0_4*)(&tLocal5.n10);
            return pArg1;
        }
    }
    else
    {
        tLocal5.n20 = 0;
        tLocal5.n24 = 0;
        tLocal5.n28 = 0;
        tLocal5.n2C = 0;
        *(Object_1414196E0_4*)pArg1 = *(Object_1414196E0_4*)(&tLocal5.n20);
        return pArg1;
    }
}
