// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x00000001419F3890
void sub_00000001419F3890(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 0;
    nArg3 = (nArg3 + 7) / 8;
    int nLocal2 = nArg3 / 4 << 2;
    while (nLocal1 < nLocal2)
    {
        *(int*)((char*)pArg2 + (long long)nLocal1) = ~*(int*)((char*)pArg1 + (long long)nLocal1);
        nLocal1 = (int)((long long)nLocal1 + 4);
    }
    switch (nArg3 - nLocal2)
    {
    case 3:
        ((unsigned char*)pArg2)[nLocal1 + 2] = (unsigned char)(~((unsigned char*)pArg1)[nLocal1 + 2]);
    case 2:
        ((unsigned char*)pArg2)[nLocal1 + 1] = (unsigned char)(~((unsigned char*)pArg1)[nLocal1 + 1]);
    case 1:
        ((unsigned char*)pArg2)[nLocal1 + 0] = (unsigned char)(~((unsigned char*)pArg1)[nLocal1 + 0]);
    }
}
