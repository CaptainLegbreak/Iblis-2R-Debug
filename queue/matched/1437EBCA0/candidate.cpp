// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EBCA0;
struct Object_1437EBCA0;
struct Object_1437EBCA0_2;
struct Object_1437EBCA0
{
    void* _unk0x00[154];
};
struct Object_1437EBCA0_2
{
    long long _unk0x00[34];
};

extern int g_0000000148277310;   // 0x0000000148277310
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sub_00000001437E99C0(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sub_00000001437EB2E0(void*);   // 0x00000001437EB2E0
int sub_00000001437EBB80(void*);   // 0x00000001437EBB80

// 0x00000001437EBCA0
void sub_00000001437EBCA0(void* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    ((void (*)(void*, void*))pArg1)(pArg2, (void*)"<Exception.Assertion:>");
    Object_1437EBCA0 tLocal1;
    tLocal1 = *(Object_1437EBCA0*)pArg4;
    unsigned int nLocal2 = sub_00000001437EBB80(&tLocal1);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < nLocal2; ++nLocal3)
    {
        if (nLocal3 >= nArg3)
        {
            int nLocal6;
            Object_1437EBCA0_2 tLocal4;
            int nLocal5;
            sub_00000001437E99C0(*(long long*)((char*)pArg4 + (long long)g_0000000148277310), &tLocal4, 260, &nLocal5, &nLocal6);
            void* pLocal7 = sub_00000001437042F0(&tLocal4);
            ((void (*)(void*, void*, void*, void*))pArg1)(pArg2, (void*)"DBG-ADDR<%016llX>(\"%s\")", (void*)(*(long long*)((char*)pArg4 + (long long)g_0000000148277310)), pLocal7);
        }
        if (!sub_00000001437EB2E0(pArg4))
        {
            break;
        }
    }
    ((void (*)(void*, void*))pArg1)(pArg2, (void*)"<:Exception.Assertion>");
}
