// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14362F2F0;
struct Object_14362F2F0
{
    void* _unk0x00[4];
};

void sub_0000000143630640(void*);   // 0x0000000143630640
void sub_0000000143634E50(void*, int);   // 0x0000000143634E50

// 0x000000014362F2F0
void sub_000000014362F2F0(void* pArg1, unsigned int nArg2)
{
    if (false)
    {
        sub_0000000143630640(&pArg1);
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        void* pLocal2 = &((Object_14362F2F0*)pArg1)[nLocal1];
        sub_0000000143634E50(pLocal2, 0);
    }
}
