// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" double frexp(double, int*);

// 0x0000000143BB4B80
void sub_0000000143BB4B80(void* pArg1, void* pArg2)
{
    float fLocal1 = ((float*)pArg2)[0] > (((float*)pArg2)[1] > ((float*)pArg2)[2] ? ((float*)pArg2)[1] : ((float*)pArg2)[2]) ? ((float*)pArg2)[0] : (((float*)pArg2)[1] > ((float*)pArg2)[2] ? ((float*)pArg2)[1] : ((float*)pArg2)[2]);
    if (1.00000002e-32f > fLocal1)
    {
        ((unsigned char*)pArg1)[3] = 0;
        ((unsigned char*)pArg1)[2] = 0;
        ((unsigned char*)pArg1)[1] = 0;
        ((unsigned char*)pArg1)[0] = 0;
        return;
    }
    int nLocal3;
    float fLocal2 = (float)frexp((double)fLocal1, &nLocal3) * 256.0f / fLocal1;
    ((unsigned char*)pArg1)[0] = (unsigned char)(int)(((float*)pArg2)[0] * fLocal2);
    ((unsigned char*)pArg1)[1] = (unsigned char)(int)(((float*)pArg2)[1] * fLocal2);
    ((unsigned char*)pArg1)[2] = (unsigned char)(int)(((float*)pArg2)[2] * fLocal2);
    ((unsigned char*)pArg1)[3] = (unsigned char)(nLocal3 + 128);
}
