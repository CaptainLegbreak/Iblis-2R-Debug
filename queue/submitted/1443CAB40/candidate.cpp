// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443EEC10_1;
struct Object_1443EEC10_2;
struct Object_1443CAB40;
struct Object_1443CAB40_1;
struct Object_1443CAB40_2;
struct Object_1443CAB40_3;
struct Object_1443CAB40_4;
struct Object_1443CAB40
{
    char _unk0x00[0x1164];
    int n1164;                          // 0x1164
    Object_1443CAB40_1* p1168;          // 0x1168
};
struct Object_1443CAB40_1
{
    char _unk0x00[0x78F];
    unsigned char a78F[1];
};
struct Object_1443CAB40_2
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Object_1443CAB40_4
{
    void* _unk0x00[1];
};
struct Object_1443CAB40_3
{
    char _unk0x00[0x30F0];
    Object_1443CAB40_4 a30F0[1];
};

int sub_00000001443C9590(void*, int);   // 0x00000001443C9590
int sub_00000001443EEC10(Object_1443EEC10_2*, Object_1443EEC10_1*);   // 0x00000001443EEC10

// 0x00000001443CAB40
int sub_00000001443CAB40(Object_1443CAB40* pArg1, Object_1443CAB40_2* pArg2, void* pArg3)
{
    if (pArg1->n1164 == 2)
    {
        int nLocal2 = sub_00000001443EEC10((Object_1443EEC10_2*)pArg1, (Object_1443EEC10_1*)pArg2);
        int nLocal1 = sub_00000001443C9590(pArg3, pArg1->p1168->a78F[nLocal2]);
        Object_1443CAB40_3* pLocal3 = (Object_1443CAB40_3*)pArg2->p188;
        if (pLocal3)
        {
            ++((int*)(&pLocal3->a30F0[nLocal2]))[nLocal1];
        }
        return nLocal1;
    }
    else
    {
        return pArg1->n1164;
    }
}
