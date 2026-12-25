// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143399190;
struct Object_143399190_1;
struct Object_143399190_2;
struct Object_143399190_2
{
    void* _unk0x00[3];
};
struct Object_143399190_1
{
    void* _unk0x00[3];
};
struct Object_143399190
{
    void* _unk0x00[2];
};

int sub_000000014336D7E0(void*, void*, void*, void*);   // 0x000000014336D7E0
void* sub_0000000143376D80(void*, void*);   // 0x0000000143376D80
void* sub_0000000143378200(void*, void*, void*, void*);   // 0x0000000143378200
void* sub_0000000143378550(void*, void*, void*);   // 0x0000000143378550
void sub_000000014337ED20(void*);   // 0x000000014337ED20
void sub_0000000143391920(void*);   // 0x0000000143391920
int sub_000000014339DEA0(void*, void*, unsigned int, void*);   // 0x000000014339DEA0

// 0x0000000143399190
int sub_0000000143399190(void* pArg1, void* pArg2, void** pArg3, void** pArg4, int nArg5)
{
    if (nArg5 == 0)
        return 0;
    void* pLocal1 = nullptr;
    Object_143399190 tLocal2;
    Object_143399190_1 tLocal3;
    sub_0000000143376D80(&tLocal3, sub_0000000143378550(&tLocal2, pArg1, &pLocal1));
    int nLocal4 = sub_000000014339DEA0(pArg1, pArg4, nArg5, &pLocal1);
    if (nLocal4 < 0)
    {
        int nLocal5 = nLocal4;
        sub_000000014337ED20(&tLocal3);
        return nLocal5;
    }
    if (!pLocal1)
    {
        unsigned int nLocal6 = (unsigned int)nArg5 / 2;
        int nLocal7 = sub_0000000143399190(pArg1, pArg2, pArg3, pArg4, nLocal6);
        int nLocal8 = sub_0000000143399190(pArg1, pArg2, &pArg3[(unsigned long long)nLocal6], &pArg4[(unsigned long long)nLocal6], nArg5 - nLocal6);
        int nLocal9 = nLocal7 == 0 && nLocal8 == 0 ? 0 : 0x80004005;
        sub_000000014337ED20(&tLocal3);
        return nLocal9;
    }
    sub_0000000143391920(&tLocal3);
    Object_143399190_2 tLocal10;
    int nLocal11 = sub_000000014336D7E0(pArg1, pArg2, pLocal1, sub_0000000143378200(&tLocal10, &pArg2, &pArg3, &nArg5));
    sub_000000014337ED20(&tLocal3);
    return nLocal11;
}
