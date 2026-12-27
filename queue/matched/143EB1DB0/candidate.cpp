// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20

extern int g_00000001489ADD00[];   // 0x00000001489ADD00

// 0x0000000143EB1DB0
int sub_0000000143EB1DB0(void* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal2 = g_00000001489ADD00[nArg2];
    int nLocal1 = BITMANIP_Read(pArg1, (void*)(unsigned long long)nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp", 232);
    if (nLocal2 && nArg3 && nLocal1 & 1 << nLocal2 - 1)
    {
        nLocal1 |= ~((1 << nLocal2) - 1);
    }
    return nLocal1;
}
