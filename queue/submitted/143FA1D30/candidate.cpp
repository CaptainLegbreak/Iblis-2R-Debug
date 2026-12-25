// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FA0990;
struct Object_143FA4430;
struct Object_143FA4430_1;
struct Object_143FA1D30;
struct Object_143FA1D30_1;
struct Object_143FA1D30
{
    long long _unk0x00[61];
};
struct Object_143FA1D30_1
{
    void* _unk0x00[5];
};

void sub_0000000143FA0990(Object_143FA0990*, long long, long long, void*, void*);   // 0x0000000143FA0990
void* sub_0000000143FA2340(void*);   // 0x0000000143FA2340
void* sub_0000000143FA3730(void*, void*);   // 0x0000000143FA3730
void sub_0000000143FA41F0(void*);   // 0x0000000143FA41F0
void* sub_0000000143FA4430(Object_143FA4430*, Object_143FA4430_1*);   // 0x0000000143FA4430
bool sub_0000000143FA5720(void*, void*, void*);   // 0x0000000143FA5720

// 0x0000000143FA1D30
void sub_0000000143FA1D30(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FA5720(pArg5, &((Object_143FA1D30*)pArg1)[nLocal2], &((Object_143FA1D30*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FA4430((Object_143FA4430*)(&((Object_143FA1D30*)pArg1)[nArg2]), (Object_143FA4430_1*)sub_0000000143FA2340(&((Object_143FA1D30*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FA4430((Object_143FA4430*)(&((Object_143FA1D30*)pArg1)[nArg2]), (Object_143FA4430_1*)sub_0000000143FA2340(&((Object_143FA1D30*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    Object_143FA1D30_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000143FA3730(pLocal3, pArg5);
    void* pLocal6 = sub_0000000143FA2340(pArg4);
    sub_0000000143FA0990((Object_143FA0990*)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
    sub_0000000143FA41F0(pArg5);
}
