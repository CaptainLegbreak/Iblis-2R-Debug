// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444A29B0;
struct Object_1444A29B0_1;
struct Object_1444A29B0_2;
struct Object_1444A29B0_3;
struct Object_1444A29B0_4;
struct Object_1444A29B0_5;
struct Object_1444A29B0_6;
struct Object_1444A29B0_7;
struct Object_1444A29B0_8;
struct Object_1444A29B0
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1444A29B0_1
{
    char _unk0x00[0x8];
    unsigned char a08[12];
    unsigned char n14;                  // 0x14
};
struct Object_1444A29B0_2
{
    int n00;                            // 0x00
};
struct Object_1444A29B0_3
{
    int n00;                            // 0x00
};
struct Object_1444A29B0_4
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1444A29B0_5
{
    int _unk0x00[3];
};
struct Object_1444A29B0_6
{
    int _unk0x00[1];
};
struct Object_1444A29B0_7
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1444A29B0_8
{
    char _unk0x00[0x4];
    int a04[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_00000001444A2CA0(void*, void*, void*, char, void*, int, int, int, void*);   // 0x00000001444A2CA0

// 0x00000001444A29B0
void sub_00000001444A29B0(void* pArg1, Object_1444A29B0* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, Object_1444A29B0_3* pArg7, Object_1444A29B0_2* pArg8, void* pArg9)
{
    Object_1444A29B0_1* pLocal1 = (Object_1444A29B0_1*)((long long*)pArg2->p1A8)[0];
    void* pLocal2 = &pLocal1->n14;
    int aLocal3[2];
    sub_00000001444A2CA0(pArg1, pArg2, pLocal1, (char)pLocal1->a08[nArg4], aLocal3, nArg3, nArg5, nArg6, pArg9);
    pArg8->n00 = 0;
    switch (nArg3)
    {
    case 0:
        pArg7->n00 = aLocal3[0];
        pArg8->n00 = aLocal3[1];
        break;
    case 1:
        int nLocal4;
    case 2:
    {
        pArg7->n00 = ((Object_1444A29B0_4*)(&((Object_1444A29B0_5*)pLocal2)[0]))->a04[nArg4];
        nLocal4 = 0;
        for (; nLocal4 < 2; ++nLocal4)
        {
            if (pArg7->n00 != aLocal3[nLocal4])
            {
                pArg8->n00 = aLocal3[nLocal4];
                break;
            }
        }
        break;
    }
    case 3:
    {
            int aLocal5[4];
        *(Object_1444A29B0_6*)&aLocal5[0] = *(Object_1444A29B0_6*)&((Object_1444A29B0_7*)(&((Object_1444A29B0_5*)pLocal2)[1]))->a04[nArg4];
        *(Object_1444A29B0_6*)&aLocal5[1] = *(Object_1444A29B0_6*)&((Object_1444A29B0_4*)(&((Object_1444A29B0_5*)pLocal2)[0]))->a04[nArg4];
        *(Object_1444A29B0_6*)&aLocal5[2] = *(Object_1444A29B0_6*)&aLocal3[0];
        *(Object_1444A29B0_6*)&aLocal5[3] = *(Object_1444A29B0_6*)&aLocal3[1];
        pArg7->n00 = ((Object_1444A29B0_8*)(&((Object_1444A29B0_5*)pLocal2)[2]))->a04[nArg4];
        nLocal4 = 0;
        for (; nLocal4 < 4; ++nLocal4)
        {
            if (pArg7->n00 != aLocal5[nLocal4])
            {
                pArg8->n00 = aLocal5[nLocal4];
                break;
            }
        }
        break;
    }
    default:
        false || (_wassert(L"0 && \"Invalid block index.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\common\\vp9_mvref_common.c", 197), 0);
    }
}
