// The code of 0x0000000140AA9210 with other addresses and constants; the names are placeholders.
void* sub_0000000140AC8A80(void*);   // 0x0000000140AC8A80

// 0x0000000140AA9320
long long sub_0000000140AA9320(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140AC8A80(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140AC8A80(pArg2)) / 60;
}
