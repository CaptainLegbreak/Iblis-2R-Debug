// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403E7CD0;
struct Object_1403E7DB0;
struct sub_00000001403BB7C0_State;
struct sub_000000014068CC60_Object;
struct Object_1403BB950;
struct Object_1403BB950_1;
struct Object_1403BB950_2;
struct Object_1403BB950_3;
struct Object_1403BB950_2;
struct Object_1403BB950
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1403BB950_1
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
    char _unk0xBC[0x4];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x7];
    float fC8;                          // 0xC8
};
struct Object_1403BB950_2
{
    long long _unk0x00[5];
};
struct Object_1403BB950_3
{
    void* _unk0x00[5];
};

extern char g_000000014994BC00[];   // 0x000000014994BC00
void* sub_00000001403BB820(void*, float);   // 0x00000001403BB820
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void sub_00000001403E7CD0(Object_1403E7CD0*, int, int);   // 0x00000001403E7CD0
void sub_00000001403E7DB0(Object_1403E7DB0*, int);   // 0x00000001403E7DB0
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
bool sub_000000014068CC90(sub_000000014068CC60_Object*);   // 0x000000014068CC90
void sub_000000014068CCD0(sub_000000014068CC60_Object*, unsigned char);   // 0x000000014068CCD0
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

extern float g_0000000145BD8740[];   // 0x0000000145BD8740

// 0x00000001403BB950
bool sub_00000001403BB950(Object_1403BB950* pArg1)
{
    if (pArg1->n10 != 192 || !sub_00000001436F0B20_IsKeyDown(17))
    {
        return false;
    }
    Object_1403BB950_1* pLocal1 = (Object_1403BB950_1*)sub_00000001403C13A0();
    unsigned char nLocal2 = sub_00000001436F0B20_IsKeyDown(16) ? true : false;
    int nLocal3 = 0;
    if (nLocal2)
    {
        switch (pLocal1->nB8)
        {
        case 0:
        case 1:
        {
            nLocal3 = 2;
            break;
        }
        case 2:
        {
            nLocal3 = 1;
        }
        }
    }
    else
    {
        switch (pLocal1->nB8)
        {
        case 0:
        {
            nLocal3 = 1;
            break;
        }
        case 1:
        case 2:
        {
            nLocal3 = 0;
        }
        }
    }
    float fLocal4 = g_0000000145BD8740[nLocal3];
    if (sub_000000014068CC90((sub_000000014068CC60_Object*)(&pLocal1->nC0)) && fLocal4 == pLocal1->fC8)
    {
        void* pLocal5 = &pLocal1->nC0;
        sub_000000014068CCD0((sub_000000014068CC60_Object*)pLocal5, 0);
    }
    else
    {
        Object_1403BB950_2 tLocal7;
        Object_1403BB950_3 tLocal6;
        tLocal7 = *(Object_1403BB950_2*)sub_00000001403BB820(&tLocal6, fLocal4);
        *(Object_1403BB950_2*)(&pLocal1->nC0) = tLocal7;
    }
    if (!nLocal3)
    {
        sub_00000001403E7DB0((Object_1403E7DB0*)g_000000014994BC00, 9);
        sub_00000001404D6190(1, 1);
    }
    else
    {
        if (!pLocal1->nB8)
        {
            sub_00000001403E7CD0((Object_1403E7CD0*)g_000000014994BC00, 9, 0);
            sub_00000001404D6190(0, 1);
        }
    }
    pLocal1->nB8 = nLocal3;
    return true;
}
