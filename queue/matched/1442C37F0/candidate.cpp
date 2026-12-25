// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001442C1D60(void*, int);   // 0x00000001442C1D60
int sub_00000001442C1EC0(void*, int);   // 0x00000001442C1EC0

// 0x00000001442C37F0
void sub_00000001442C37F0(void* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        if (sub_00000001442C1D60(pArg3, 252))
        {
            ((unsigned char*)pArg1)[nLocal1] = (unsigned char)(sub_00000001442C1EC0(pArg3, 7) << 1 | 1);
        }
    }
}
