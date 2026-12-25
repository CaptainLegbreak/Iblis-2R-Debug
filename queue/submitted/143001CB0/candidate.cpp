// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143001CB0;
struct Object_143001CB0_1;
struct Object_143001CB0_2;
struct Object_143001CB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x98];
};
#pragma pack(push, 1)
struct Object_143001CB0_1
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_143001CB0_2
{
    char _unk0x00[0x10];
    Object_143001CB0_1* p10;            // 0x10
};

bool sub_0000000143001D80(void*, int);   // 0x0000000143001D80

// 0x0000000143001CB0
int sub_0000000143001CB0(Object_143001CB0_2* pArg1, int nArg2)
{
    if (pArg1->p10 && sub_0000000143001D80(pArg1, nArg2))
    {
        return ((Object_143001CB0*)pArg1->p10->p0C)[nArg2].n08;
    }
    return -1;
}
