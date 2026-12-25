// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CAA50;
struct Object_1444CAA50_1;
struct Object_1444CAA50_2;
struct Object_1444CAA50
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_1444CAA50_1
{
    char _unk0x00[0xC];
    int a0C[1];
};
struct Object_1444CAA50_2
{
    char _unk0x00[0x30];
    long long n30;                      // 0x30
    long long n38;                      // 0x38
    short n40;                          // 0x40
    char _unk0x42[0xE];
    int n50;                            // 0x50
};

int sub_00000001444C91F0(void*);   // 0x00000001444C91F0

// 0x00000001444CAA50
int sub_00000001444CAA50(Object_1444CAA50_2* pArg1, Object_1444CAA50_1* pArg2, long long nArg3, long long nArg4, int nArg5)
{
    Object_1444CAA50 tLocal1;
    tLocal1.n00 = pArg2->a0C[0];
    if (nArg4 > pArg1->n38 && ((short)(*(unsigned short*)((char*)&tLocal1 + 0)) > pArg1->n40 || (short)(*(unsigned short*)((char*)&tLocal1 + 0)) < -pArg1->n40 || (short)(*(unsigned short*)((char*)&tLocal1 + 2)) > pArg1->n40 || (short)(*(unsigned short*)((char*)&tLocal1 + 2)) < -pArg1->n40 || !sub_00000001444C91F0(pArg2)))
    {
        return 0;
    }
    else
    {
        if (nArg5 >= 6 && nArg3 < pArg1->n30 && sub_00000001444C91F0(pArg2) && !pArg2->a0C[0] && pArg1->n50 > 10)
        {
            return 2;
        }
        else
        {
            return 1;
        }
    }
}
