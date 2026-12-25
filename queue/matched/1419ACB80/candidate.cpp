// 0x00000001419ACB80  Source/Fog/FileManager.cpp
extern "C" void* memchr(const void*, int, unsigned long long);

bool sub_00000001419B00A0(void* pArg1, void* pArg2);   // 0x00000001419B00A0
// iblis: differs its result is used here

// 0x00000001419ACB80
unsigned char* sub_00000001419ACB80(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char nArg4)
{
    if (!sub_00000001419B00A0(pArg1, pArg3))
        return pArg2;
    pArg1 = (unsigned char*)memchr(pArg1, *pArg3, pArg2 - pArg1);
    unsigned char* pResult;
    if (pArg1)
        pResult = pArg1;
    else
        pResult = pArg2;
    return pResult;
}
