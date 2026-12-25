// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14187E170;
struct Object_14187E170
{
    void* p00;                          // 0x00
};

void sub_000000014187E0E0(void*, void*, void*, void*, unsigned char);   // 0x000000014187E0E0
void* sub_000000014187E3D0(void*);   // 0x000000014187E3D0

// 0x000000014187E170
void sub_000000014187E170(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if ((long long)((char*)pArg2 - (char*)pArg1) >> 3 >= 2)
    {
        pArg2 = (char*)pArg2 - 8;
        void* pLocal1 = ((Object_14187E170*)sub_000000014187E3D0(pArg2))->p00;
        sub_000000014187E0E0(pArg1, pArg2, pArg2, sub_000000014187E3D0(&pLocal1), nArg3);
    }
}
