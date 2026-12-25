// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14362F110;
struct Object_14362F110
{
    void* _unk0x00[8];
};

void sub_00000001436305F0(void*);   // 0x00000001436305F0
void sub_0000000143634E00(void*, int);   // 0x0000000143634E00

// 0x000000014362F110
void sub_000000014362F110(void* pArg1, unsigned int nArg2)
{
    if (false)
    {
        sub_00000001436305F0(&pArg1);
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        void* pLocal2 = &((Object_14362F110*)pArg1)[nLocal1];
        sub_0000000143634E00(pLocal2, 0);
    }
}
