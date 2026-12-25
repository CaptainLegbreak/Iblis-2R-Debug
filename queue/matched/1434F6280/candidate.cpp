// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434F6280;
struct Object_1434F6280
{
    long long _unk0x00[2];
};

int sub_00000001434F6050(void*, int, int*);   // 0x00000001434F6050
void sub_000000014350A5A0(void*, void*);   // 0x000000014350A5A0

// 0x00000001434F6280
int sub_00000001434F6280(void* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = 0;
    if (pArg3)
    {
        Object_1434F6280 tLocal2;
        nLocal1 = sub_00000001434F6050(pArg1, nArg2, (int*)(&tLocal2));
        if (nLocal1)
        {
            sub_000000014350A5A0(pArg3, &tLocal2);
        }
    }
    return nLocal1;
}
