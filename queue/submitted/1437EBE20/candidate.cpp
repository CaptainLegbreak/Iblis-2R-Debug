// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EBE20;
struct Object_1437EBE20;
struct Object_1437EBE20_2;
struct Object_1437EBE20
{
    void* _unk0x00[154];
};
struct Object_1437EBE20_2
{
    long long _unk0x00[34];
};

extern int g_0000000148277310;   // 0x0000000148277310
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sub_00000001437E99C0(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sub_00000001437EB2E0(void*);   // 0x00000001437EB2E0
int sub_00000001437EBB80(void*);   // 0x00000001437EBB80

// 0x00000001437EBE20
void sub_00000001437EBE20(void* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    ((void (*)(void*, void*))pArg1)(pArg2, (void*)"<Exception.HashBlock:>");
    ((void (*)(void*, void*))pArg1)(pArg2, (void*)"DBG-OPTIONS<NoImage NoAddress NoFileLine NoDbgAddr>");
    unsigned int nLocal1 = 0;
    int nLocal2 = 6;
    Object_1437EBE20 tLocal3;
    tLocal3 = *(Object_1437EBE20*)pArg4;
    unsigned int nLocal4 = sub_00000001437EBB80(&tLocal3);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        if (nLocal5 >= nArg3)
        {
            int nLocal7;
            int nLocal8;
            Object_1437EBE20_2 tLocal6;
            sub_00000001437E99C0(*(long long*)((char*)pArg4 + (long long)g_0000000148277310), &tLocal6, 260, &nLocal7, &nLocal8);
            void* pLocal9 = sub_00000001437042F0(&tLocal6);
            ((void (*)(void*, void*, void*, void*))pArg1)(pArg2, (void*)"DBG-ADDR<%016llX>(\"%s\")", (void*)(*(long long*)((char*)pArg4 + (long long)g_0000000148277310)), pLocal9);
            ++nLocal1;
        }
        if (nLocal1 >= 6)
        {
            break;
        }
        if (!sub_00000001437EB2E0(pArg4))
        {
            break;
        }
    }
    ((void (*)(void*, void*))pArg1)(pArg2, (void*)"DBG-OPTIONS<>");
    ((void (*)(void*, void*))pArg1)(pArg2, (void*)"<:Exception.HashBlock>");
}
