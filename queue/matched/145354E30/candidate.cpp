// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145354B40;
struct Object_145354E30;
struct Object_145354E30_1;
struct Object_145354E30_2;
struct Object_145354E30_3;
struct Object_145354E30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145354E30_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_145354E30_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    Object_145354E30_3 a10[1];
};
struct Object_145354E30_2
{
    int n00;                            // 0x00
};

void* sub_0000000145348910(void*);   // 0x0000000145348910
int sub_0000000145354B40(void*, Object_145354B40*, int);   // 0x0000000145354B40

// 0x0000000145354E30
void* sub_0000000145354E30(Object_145354E30* pArg1, void* pArg2, Object_145354E30_2* pArg3, void* pArg4)
{
    if (pArg1->p10)
    {
        Object_145354E30_1* pLocal1 = (Object_145354E30_1*)pArg1->p10;
        int nLocal2 = pLocal1->n00;
        int nLocal3 = sub_0000000145354B40(pArg2, (Object_145354B40*)(&pLocal1->n08), nLocal2);
        if (nLocal3 >= 0)
        {
            pArg3->n00 = -1;
            return sub_0000000145348910(pLocal1->a10[nLocal3].p00);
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
