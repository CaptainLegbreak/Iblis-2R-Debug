// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001431F6160
float sub_00000001431F6160(unsigned int nArg1, float fArg2, unsigned char nArg3)
{
    int nLocal1 = ((int*)((void*)""))[((unsigned short*)((void*)""))[nArg1 >> 10] + (nArg1 & 1023)] + ((int*)((void*)""))[nArg1 >> 10];
    float fLocal2;
    memcpy(&fLocal2, &nLocal1, 4);
    return fLocal2;
}
