// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001439EBE80(void*, unsigned short);   // 0x00000001439EBE80
int sub_00000001439F1AB0();   // 0x00000001439F1AB0

// 0x00000001439EBF40
void sub_00000001439EBF40(void* pArg1, unsigned short nArg2)
{
    if (sub_00000001439F1AB0())
    {
        sub_00000001439EBE80(pArg1, nArg2);
        return;
    }
    void* pLocal1 = pArg1;
    ((unsigned char*)pLocal1)[0] = *(unsigned char*)&nArg2;
    ((unsigned char*)pLocal1)[1] = (unsigned char)(nArg2 >> 8);
}
