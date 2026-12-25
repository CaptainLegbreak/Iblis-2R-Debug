// The code of 0x00000001442D1730 with other addresses and constants; the names are placeholders.
struct Object_1442D1C90;
struct Object_1442D1C90_1;
struct Object_1442D1C90
{
    long long _unk0x00[12];
};
struct Object_1442D1C90_1
{
    long long _unk0x00[64];
};

extern char g_000000014BD31310[];   // 0x000000014BD31310
void sub_00000001401F7BC0(void*, void*, int, int, int, int, void*);   // 0x00000001401F7BC0
void sub_00000001401F7E72(void*, void*, int, int, int, int, int, void*);   // 0x00000001401F7E72
void sub_00000001401F8071(void*, int, void*, int, int, void*);   // 0x00000001401F8071
void sub_00000001401F8317(void*, int, void*, int, int, void*);   // 0x00000001401F8317

// 0x00000001442D1C90
void sub_00000001442D1C90(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1;
    if (nArg3)
    {
        void* pLocal2;
        if (nArg4)
        {
            pLocal2 = (Object_1442D1C90*)g_000000014BD31310 + nArg3;
            Object_1442D1C90_1 tLocal3;
            sub_00000001401F7BC0((char*)pArg1 - (long long)(nArg2 << 1), &tLocal3, nArg2, 1, 13, 16, pLocal2);
            pLocal1 = (Object_1442D1C90*)g_000000014BD31310 + nArg4;
            sub_00000001401F7E72((char*)&tLocal3 + 32, pArg5, nArg6, 16, 8, 8, nArg6, pLocal1);
        }
        else
        {
            pLocal2 = (Object_1442D1C90*)g_000000014BD31310 + nArg3;
            sub_00000001401F8071(pArg1, nArg2, pArg5, nArg6, 8, pLocal2);
        }
        return;
    }
    pLocal1 = (Object_1442D1C90*)g_000000014BD31310 + nArg4;
    sub_00000001401F8317((char*)pArg1 - (long long)(nArg2 << 1), nArg2, pArg5, nArg6, 8, pLocal1);
}
