// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F0560;
struct Object_1444F0560_1;
struct Object_1444F0560_2;
struct Object_1444F0560
{
    char _unk0x00[0x1C8];
    void* p1C8;                         // 0x1C8
};
struct Object_1444F0560_1
{
    char _unk0x00[0x3];
};
struct Object_1444F0560_2
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
};

extern char g_0000000148A30C9C[];   // 0x0000000148A30C9C
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444EDC80(void*, int, int, unsigned char);   // 0x00000001444EDC80
int sub_00000001444EE540(void*, int, int);   // 0x00000001444EE540
// iblis: differs the result is used here
int sub_00000001444EE850(void*, void*, void*, void*);   // 0x00000001444EE850
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001444F0560
int sub_00000001444F0560(Object_1444F0560_2* pArg1, Object_1444F0560* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, void* pArg8)
{
    int nLocal1 = sub_00000001444EDC80(pArg2, nArg4, nArg5, nArg7);
    void* pLocal2 = (Object_1444F0560_1*)pArg2->p1C8 + nLocal1;
    int nLocal3 = nArg4 + nArg3 < pArg1->n35C;
    int nLocal4 = nArg5 + nArg3 < pArg1->n364;
    if (nLocal3 && nLocal4)
    {
        return sub_00000001444EE850(pArg8, g_0000000148A30C9C, pLocal2, (void**)(void*)"" + nArg6);
    }
    if (!nLocal3 && nLocal4)
    {
        nArg6 == 3 || nArg6 == 1 || (_wassert(L"p == PARTITION_SPLIT || p == PARTITION_HORZ", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 408), 0);
        return sub_00000001444EE540(pArg8, nArg6 == 3, ((unsigned char*)pLocal2)[1]);
    }
    if (nLocal3 && !nLocal4)
    {
        nArg6 == 3 || nArg6 == 2 || (_wassert(L"p == PARTITION_SPLIT || p == PARTITION_VERT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 411), 0);
        return sub_00000001444EE540(pArg8, nArg6 == 3, ((unsigned char*)pLocal2)[2]);
    }
    if (nArg6 != 3)
    {
        _wassert(L"p == PARTITION_SPLIT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_bitstream.c", 414);
        return 0;
    }
}
