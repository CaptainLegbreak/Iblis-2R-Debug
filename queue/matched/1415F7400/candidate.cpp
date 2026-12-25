// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_141696090;
struct Object_1415F7400;
struct Object_1415F7400_1;
struct Object_1415F7400
{
    void* _unk0x00[2];
};
struct Object_1415F7400_1
{
    void* _unk0x00[2];
};

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_00000001415F7B70(void*, void*);   // 0x00000001415F7B70
void* sub_0000000141696090(Object_141696090*, void*);   // 0x0000000141696090

// 0x00000001415F7400
bool sub_00000001415F7400(void* pArg1, void* pArg2)
{
    Object_1415F7400 tLocal1;
    sub_00000001415F7B70(pArg1, &tLocal1);
    Object_1415F7400_1 tLocal2;
    sub_0000000141696090((Object_141696090*)pArg2, &tLocal2);
    int nLocal3;
    if (sub_000000014041E520(&tLocal2) >= sub_000000014041E520(&tLocal1) && sub_000000014041E610((Object_14041E610*)(&tLocal2)) < sub_000000014041E610((Object_14041E610*)(&tLocal1)))
    {
        nLocal3 = 1;
    }
    else
    {
        nLocal3 = 0;
    }
    unsigned char nLocal4 = *(unsigned char*)((char*)&nLocal3 + 0);
    int nLocal5;
    if (sub_000000014041E670(&tLocal2) >= sub_000000014041E670(&tLocal1) && sub_000000014041E4B0((Object_14041E4B0*)(&tLocal2)) < sub_000000014041E4B0((Object_14041E4B0*)(&tLocal1)))
    {
        nLocal5 = 1;
    }
    else
    {
        nLocal5 = 0;
    }
    unsigned char nLocal6 = *(unsigned char*)((char*)&nLocal5 + 0);
    return nLocal4 && nLocal6;
}
