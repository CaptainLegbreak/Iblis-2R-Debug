// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001431F0040(void*, void*, int);   // 0x00000001431F0040

// 0x00000001431EFEF0
void sub_00000001431EFEF0(void* pArg1, int nArg2)
{
    unsigned char aLocal1[4];
    aLocal1[0] = *(unsigned char*)&nArg2;
    aLocal1[1] = (unsigned char)(nArg2 >> 8);
    aLocal1[2] = (unsigned char)(nArg2 >> 16);
    aLocal1[3] = (unsigned char)(nArg2 >> 24);
    sub_00000001431F0040(pArg1, aLocal1, 4);
}
