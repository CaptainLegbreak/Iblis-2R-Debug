// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443BA4F0;
struct Object_1443BA550;
struct Object_1443BDEF0;
struct Object_1443BC5B0;
struct Object_1443BC5B0_1;
struct Object_1443BC5B0_2;
struct Object_1443BC5B0_3;
struct Object_1443BC5B0_4;
struct Object_1443BC5B0
{
    char _unk0x00[0x460];
    unsigned char n460;                 // 0x460
    char _unk0x461[0xC57];
    unsigned char n10B8;                // 0x10B8
    char _unk0x10B9[0x2F];
    unsigned char n10E8;                // 0x10E8
};
struct Object_1443BC5B0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1];
    unsigned char a12[8];
    unsigned char a1A[1];
};
struct Object_1443BC5B0_2
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1443BC5B0_4
{
    long long _unk0x00[1];
};
struct Object_1443BC5B0_3
{
    char _unk0x00[0xC00];
    Object_1443BC5B0_4 aC00[1];
};

extern "C" void* memset(void*, int, unsigned long long);
int sub_00000001443BA4F0(Object_1443BA4F0*, int, int);   // 0x00000001443BA4F0
int sub_00000001443BA550(Object_1443BA550*, int, int);   // 0x00000001443BA550
void sub_00000001443BDEF0(Object_1443BDEF0*, int);   // 0x00000001443BDEF0
int sub_00000001443C10C0(int, int, int);   // 0x00000001443C10C0

// 0x00000001443BC5B0
void sub_00000001443BC5B0(Object_1443BC5B0* pArg1, int nArg2)
{
    int nLocal1 = 1 << (nArg2 >> 5);
    Object_1443BC5B0_3* pLocal2 = (Object_1443BC5B0_3*)(&pArg1->n460);
    Object_1443BC5B0_1* pLocal3 = (Object_1443BC5B0_1*)(&pArg1->n10B8);
    Object_1443BC5B0_2* pLocal4 = (Object_1443BC5B0_2*)(&pArg1->n10E8);
    if (pLocal3->n0C != pLocal3->n08)
    {
        sub_00000001443BDEF0((Object_1443BDEF0*)pLocal2, pLocal3->n08);
        pLocal3->n0C = pLocal3->n08;
    }
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        int nLocal6 = nArg2;
        if (sub_00000001443BA4F0((Object_1443BA4F0*)pLocal4, nLocal5, 1))
        {
            int nLocal7 = sub_00000001443BA550((Object_1443BA550*)pLocal4, nLocal5, 1);
            nLocal6 = sub_00000001443C10C0(pLocal4->n03 == 1 ? nLocal7 : nArg2 + nLocal7, 0, 63);
        }
        if (!pLocal3->n10)
        {
            memset(&pLocal2->aC00[nLocal5], nLocal6, 8);
        }
        else
        {
            int nLocal8 = nLocal6 + (char)pLocal3->a12[0] * nLocal1;
            ((unsigned char*)(&((short*)(&pLocal2->aC00[nLocal5]))[0]))[0] = (unsigned char)sub_00000001443C10C0(nLocal8, 0, 63);
            int nLocal9 = 1;
            for (; nLocal9 < 4; ++nLocal9)
            {
                int nLocal10 = 0;
                for (; nLocal10 < 2; ++nLocal10)
                {
                    int nLocal11 = nLocal6 + (char)pLocal3->a12[nLocal9] * nLocal1 + (char)pLocal3->a1A[nLocal10] * nLocal1;
                    ((unsigned char*)((short*)(&pLocal2->aC00[nLocal5]) + nLocal9))[nLocal10] = (unsigned char)sub_00000001443C10C0(nLocal11, 0, 63);
                }
            }
        }
    }
}
