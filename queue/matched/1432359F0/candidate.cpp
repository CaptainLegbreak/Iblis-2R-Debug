// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14322D6B0;
struct Object_14322D6B0_1;
struct Object_1432359F0;
struct Object_1432359F0_1;
struct Object_1432359F0_2;
struct Object_1432359F0_3;
struct Object_1432359F0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned int n30;                   // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_1432359F0_1
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    char _unk0x16C[0x4];
    void* p170;                         // 0x170
};
struct Object_1432359F0_2
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x2F];
    int n268;                           // 0x268
    char _unk0x26C[0x4];
    void* p270;                         // 0x270
};
struct Object_1432359F0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

int sub_000000014322D6B0(Object_14322D6B0_1*, Object_14322D6B0**);   // 0x000000014322D6B0
bool sub_000000014322F6C0(void*, int, int, void*);   // 0x000000014322F6C0
int sub_000000014322F740(void*, int, int, void*);   // 0x000000014322F740
int sub_000000014322FC50(void*, void*, int);   // 0x000000014322FC50

// 0x00000001432359F0
int sub_00000001432359F0(Object_1432359F0* pArg1)
{
    Object_1432359F0_1* pLocal2 = (Object_1432359F0_1*)pArg1->p38;
    int nLocal1;
    if (!pLocal2 || !pLocal2->p170)
    {
        nLocal1 = 3;
    }
    else
    {
        Object_1432359F0_2* pLocal3 = (Object_1432359F0_2*)pLocal2->p170;
        Object_1432359F0_3* pLocal4 = (Object_1432359F0_3*)(&pLocal3->n238);
        if (sub_000000014322F6C0(pLocal4, pLocal2->n168, pLocal3->n268, pLocal3->p270) && (nLocal1 = sub_000000014322F740(pLocal4, pLocal2->n168, pLocal3->n268, pLocal3->p270), nLocal1))
        {
        }
        else
        {
            unsigned int nLocal5 = sub_000000014322D6B0((Object_14322D6B0_1*)pArg1, (Object_14322D6B0**)((char*)pArg1->p28 - 8));
            if (nLocal5 > pArg1->n30)
            {
                do
                {
                } while (false);
                nLocal1 = 3;
            }
            else
            {
                do
                {
                } while (false);
                nLocal1 = sub_000000014322FC50(pLocal3, pArg1, nLocal5);
                pLocal4->n01 = 1;
            }
        }
    }
    return nLocal1;
}
