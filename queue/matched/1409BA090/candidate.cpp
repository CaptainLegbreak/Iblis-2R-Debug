// The code of 0x00000001409B9F70 with other addresses and constants; the names are placeholders.
void* sub_00000001409CC100(void*);   // 0x00000001409CC100

// 0x00000001409BA090
long long sub_00000001409BA090(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC100(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC100(pArg2)) / 0x2F0;
}
