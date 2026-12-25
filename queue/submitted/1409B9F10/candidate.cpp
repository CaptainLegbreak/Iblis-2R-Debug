// The code of 0x00000001409B9F70 with other addresses and constants; the names are placeholders.
void* sub_00000001409CC080(void*);   // 0x00000001409CC080

// 0x00000001409B9F10
long long sub_00000001409B9F10(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC080(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC080(pArg2)) / 28;
}
