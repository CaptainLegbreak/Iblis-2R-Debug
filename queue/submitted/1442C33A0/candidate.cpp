// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001442C1E90(void*);   // 0x00000001442C1E90
int sub_00000001442C1EC0(void*, int);   // 0x00000001442C1EC0

// 0x00000001442C33A0
int sub_00000001442C33A0(void* pArg1)
{
    int nLocal1 = sub_00000001442C1EC0(pArg1, 2);
    if (nLocal1 == 3)
    {
        nLocal1 += sub_00000001442C1E90(pArg1);
    }
    return nLocal1;
}
