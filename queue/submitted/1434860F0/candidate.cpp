// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143442070(void*, short);   // 0x0000000143442070
bool sub_00000001434860C0(int);   // 0x00000001434860C0

// 0x00000001434860F0
bool sub_00000001434860F0(void* pArg1, int nArg2)
{
    if ((char)sub_00000001434860C0(nArg2))
    {
        sub_0000000143442070(pArg1, 92);
        if (nArg2 & 0xFFFF0000)
        {
            sub_0000000143442070(pArg1, 85);
            sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 28 & 15]);
            sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 24 & 15]);
            sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 20 & 15]);
            sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 16 & 15]);
        }
        else
        {
            sub_0000000143442070(pArg1, 117);
        }
        sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 12 & 15]);
        sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 8 & 15]);
        sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 >> 4 & 15]);
        sub_0000000143442070(pArg1, (short)((unsigned short*)((void*)L"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"))[nArg2 & 15]);
        return true;
    }
    return false;
}
