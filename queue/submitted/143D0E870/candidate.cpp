// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D0E870;
struct Object_143D0E870
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

bool sub_0000000143DA99F0(void*, void*, void*);   // 0x0000000143DA99F0

// 0x0000000143D0E870
int sub_0000000143D0E870(Object_143D0E870* pArg1, void* pArg2)
{
    int nLocal1 = -1;
    if (pArg1->p18)
    {
        void* pLocal2 = pArg1->p18;
        sub_0000000143DA99F0(pLocal2, &nLocal1, pArg2);
    }
    return nLocal1;
}
