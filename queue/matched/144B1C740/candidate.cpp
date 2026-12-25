// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B3C5C0;
struct Object_144B1C740;
struct Object_144B1C740
{
    void* _unk0x00[2];
};

void* sub_0000000144B1CAF0(void*, void*);   // 0x0000000144B1CAF0
int sub_0000000144B1D660(void*);   // 0x0000000144B1D660
// iblis: differs the result is used here
bool sub_0000000144B1D8D0(void*);   // 0x0000000144B1D8D0
void* sub_0000000144B1D910(void*);   // 0x0000000144B1D910
int sub_0000000144B3C5C0(Object_144B3C5C0*, long long, unsigned long long, unsigned long long*);   // 0x0000000144B3C5C0

// 0x0000000144B1C740
int sub_0000000144B1C740(void* pArg1, long long nArg2, unsigned long long nArg3, void* pArg4)
{
    Object_144B1C740 tLocal3;
    sub_0000000144B1CAF0(&tLocal3, pArg1);
    if (sub_0000000144B1D8D0(&tLocal3))
    {
        void* pLocal4 = sub_0000000144B1D910(&tLocal3);
        int nLocal1 = sub_0000000144B3C5C0((Object_144B3C5C0*)pLocal4, nArg2, nArg3, (unsigned long long*)pArg4);
        sub_0000000144B1D660(&tLocal3);
        return nLocal1;
    }
    else
    {
        int nLocal2 = 1012;
        sub_0000000144B1D660(&tLocal3);
        return nLocal2;
    }
    return sub_0000000144B1D660(&tLocal3);
}
