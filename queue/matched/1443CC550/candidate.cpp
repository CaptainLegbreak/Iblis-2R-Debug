// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443CC550;
struct Object_1443CC550_1;
struct Object_1443CC550_2;
struct Object_1443CC550_3;
struct Object_1443CC550_4;
struct Object_1443CC550_5;
struct Object_1443CC550_6;
struct Object_1443CC550_7;
struct Object_1443CC550
{
    char _unk0x00[0x1A8];
    void* p1A8;                         // 0x1A8
};
struct Object_1443CC550_1
{
    char _unk0x00[0x8];
    unsigned char a08[12];
    unsigned char n14;                  // 0x14
};
struct Object_1443CC550_2
{
    int n00;                            // 0x00
};
struct Object_1443CC550_3
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1443CC550_4
{
    int _unk0x00[3];
};
struct Object_1443CC550_5
{
    char _unk0x00[0x4];
    int a04[1];
};
struct Object_1443CC550_6
{
    int _unk0x00[1];
};
struct Object_1443CC550_7
{
    char _unk0x00[0x4];
    int a04[1];
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443CB750(void*, void*, unsigned char, unsigned char, void*, void*, int, int, int, int, void*, void*);   // 0x00000001443CB750

// 0x00000001443CC550
void sub_00000001443CC550(void* pArg1, Object_1443CC550* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6, int nArg7, int nArg8, Object_1443CC550_2* pArg9)
{
    Object_1443CC550_1* pLocal1 = (Object_1443CC550_1*)((long long*)pArg2->p1A8)[0];
    void* pLocal2 = &pLocal1->n14;
    int aLocal4[2];
    int nLocal3 = sub_00000001443CB750(pArg1, pArg2, nArg4, pLocal1->a08[nArg6], pArg3, aLocal4, nArg7, nArg8, nArg5, 1, 0, 0);
    switch (nArg5)
    {
    case 0:
        pArg9->n00 = aLocal4[nLocal3 - 1];
        break;
    case 1:
        int nLocal5;
    case 2:
    {
        if (nArg4 == 10)
        {
            pArg9->n00 = ((Object_1443CC550_3*)(&((Object_1443CC550_4*)pLocal2)[0]))->a04[nArg6];
        }
        else
        {
            pArg9->n00 = 0;
            nLocal5 = 0;
            for (; nLocal5 < nLocal3; ++nLocal5)
            {
                if (((Object_1443CC550_3*)(&((Object_1443CC550_4*)pLocal2)[0]))->a04[nArg6] != aLocal4[nLocal5])
                {
                    pArg9->n00 = aLocal4[nLocal5];
                    break;
                }
            }
        }
        break;
    }
    case 3:
    {
        if (nArg4 == 10)
        {
            pArg9->n00 = ((Object_1443CC550_5*)(&((Object_1443CC550_4*)pLocal2)[2]))->a04[nArg6];
        }
        else
        {
                int aLocal6[4];
            *(Object_1443CC550_6*)&aLocal6[0] = *(Object_1443CC550_6*)&((Object_1443CC550_7*)(&((Object_1443CC550_4*)pLocal2)[1]))->a04[nArg6];
            *(Object_1443CC550_6*)&aLocal6[1] = *(Object_1443CC550_6*)&((Object_1443CC550_3*)(&((Object_1443CC550_4*)pLocal2)[0]))->a04[nArg6];
            *(Object_1443CC550_6*)&aLocal6[2] = *(Object_1443CC550_6*)&aLocal4[0];
            *(Object_1443CC550_6*)&aLocal6[3] = *(Object_1443CC550_6*)&aLocal4[1];
            pArg9->n00 = 0;
            nLocal5 = 0;
            for (; nLocal5 < 4; ++nLocal5)
            {
                if (((Object_1443CC550_5*)(&((Object_1443CC550_4*)pLocal2)[2]))->a04[nArg6] != aLocal6[nLocal5])
                {
                    pArg9->n00 = aLocal6[nLocal5];
                    break;
                }
            }
        }
        break;
    }
    default:
        false || (_wassert(L"0 && \"Invalid block index.\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\decoder\\vp9_decodemv.c", 689), 0);
    }
}
