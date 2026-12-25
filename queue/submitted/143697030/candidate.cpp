// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436843C0;
struct Object_1436843C0_1;
struct Object_143698F60;
struct Object_143697030;
struct Object_143697030_1;
struct Object_143697030_2;
struct Object_143697030_3;
struct Object_143697030_4;
struct Object_143697030_5;
struct Object_143697030
{
    char _unk0x00[0xD8];
    Object_143697030_3* pD8;            // 0xD8
    Object_143697030_2* pE0;            // 0xE0
    char _unk0xE8[0xBF8];
    int nCE0;                           // 0xCE0
};
struct Object_143697030_1
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_143697030_2
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_143697030_3
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_143697030_4
{
    void* p00;                          // 0x00
};
struct Object_143697030_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x1E8];
    long long a1F0[1];
};

bool sub_00000001436843C0(Object_1436843C0_1*, Object_1436843C0*, void*, int(*)(void*,void*,void*));   // 0x00000001436843C0
int sub_0000000143698F60(void*, Object_143698F60*, void*);   // 0x0000000143698F60

// one object in the frame
struct Group_143697030_1
{
    Object_143697030_1 tLocal1;
    void* pLocal2;
};

// 0x0000000143697030
void* sub_0000000143697030(Object_143697030* pArg1, Object_143697030_4* pArg2)
{
    do
    {
    } while (false);
    if (pArg1->nCE0 != -1 && (pArg1->pE0 || pArg1->pD8))
    {
        Group_143697030_1 tGroup1;

        tGroup1.tLocal1.n00 = pArg1->nCE0;
        tGroup1.pLocal2 = 0;
        sub_00000001436843C0((Object_1436843C0_1*)pArg1, pArg1->pE0 ? (Object_1436843C0*)(&pArg1->pE0->nE8) : (Object_1436843C0*)(&pArg1->pD8->nE8), &tGroup1.tLocal1, (int(*)(void*,void*,void*))sub_0000000143698F60);
        if (!tGroup1.pLocal2)
        {
            pArg1->nCE0 = -1;
            return (void*)0xFFFFFFFFFFFFFFFFULL;
        }
        Object_143697030_5* pLocal3 = (Object_143697030_5*)tGroup1.pLocal2;
        if (pArg2)
        {
            pArg2->p00 = pLocal3;
            pLocal3->p00 = pArg1;
        }
        return (void*)pLocal3->a1F0[0];
    }
    return (void*)0xFFFFFFFFFFFFFFFFULL;
}
