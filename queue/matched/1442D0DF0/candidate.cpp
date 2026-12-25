// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D0DF0;
struct Object_1442D0DF0_1;
struct Object_1442D0DF0
{
    long long _unk0x00[12];
};
struct Object_1442D0DF0_1
{
    long long _unk0x00[144];
};

extern char g_000000014BD31310[];   // 0x000000014BD31310
void sub_00000001401F7CCA(void*, void*, int, int, int, int, void*);   // 0x00000001401F7CCA
void sub_00000001401F7F41(void*, void*, int, int, int, int, int, void*);   // 0x00000001401F7F41
void sub_00000001401F8177(void*, int, void*, int, int, void*);   // 0x00000001401F8177
void sub_00000001401F83FC(void*, void*, int, int, int);   // 0x00000001401F83FC

// 0x00000001442D0DF0
void sub_00000001442D0DF0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_1442D0DF0_1 tLocal3;
    void* pLocal1;
    if (nArg3)
    {
        void* pLocal2;
        if (nArg4)
        {
            pLocal2 = (Object_1442D0DF0*)g_000000014BD31310 + nArg3;
            sub_00000001401F7CCA((char*)pArg1 - (long long)(nArg2 << 1), &tLocal3, nArg2, 1, 21, 32, pLocal2);
            pLocal1 = (Object_1442D0DF0*)g_000000014BD31310 + nArg4;
            sub_00000001401F7F41((char*)&tLocal3 + 64, pArg5, nArg6, 32, 16, 16, nArg6, pLocal1);
        }
        else
        {
            pLocal2 = (Object_1442D0DF0*)g_000000014BD31310 + nArg3;
            sub_00000001401F8177(pArg1, nArg2, pArg5, nArg6, 16, pLocal2);
        }
        return;
    }
    pLocal1 = (Object_1442D0DF0*)g_000000014BD31310 + nArg4;
    sub_00000001401F83FC((char*)pArg1 - (long long)(nArg2 << 1), &tLocal3, nArg2, 21, 32);
    sub_00000001401F7F41((char*)&tLocal3 + 64, pArg5, nArg6, 32, 16, 16, nArg6, pLocal1);
}
