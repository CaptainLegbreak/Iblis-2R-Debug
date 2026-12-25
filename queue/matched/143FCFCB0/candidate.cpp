// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FCF700;
struct Object_143FD1440;
struct Object_143FD1440_1;
struct Object_143FCFCB0;
struct Object_143FCFCB0_1;
struct Object_143FCFCB0
{
    long long _unk0x00[11];
};
struct Object_143FCFCB0_1
{
    void* _unk0x00[3];
};

bool sub_0000000143FCE170(void*, void*, void*);   // 0x0000000143FCE170
void* sub_0000000143FCF700(Object_143FCF700*, long long, long long, void*, void*);   // 0x0000000143FCF700
void* sub_0000000143FD0290(void*);   // 0x0000000143FD0290
void* sub_0000000143FD0E60(void*, void*);   // 0x0000000143FD0E60
void* sub_0000000143FD1440(Object_143FD1440*, Object_143FD1440_1*);   // 0x0000000143FD1440

// 0x0000000143FCFCB0
void* sub_0000000143FCFCB0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FCE170(pArg5, &((Object_143FCFCB0*)pArg1)[nLocal2], &((Object_143FCFCB0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FD1440((Object_143FD1440*)(&((Object_143FCFCB0*)pArg1)[nArg2]), (Object_143FD1440_1*)sub_0000000143FD0290(&((Object_143FCFCB0*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FD1440((Object_143FD1440*)(&((Object_143FCFCB0*)pArg1)[nArg2]), (Object_143FD1440_1*)sub_0000000143FD0290(&((Object_143FCFCB0*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    Object_143FCFCB0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000143FD0E60(pLocal3, pArg5);
    void* pLocal6 = sub_0000000143FD0290(pArg4);
    return sub_0000000143FCF700((Object_143FCF700*)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
}
