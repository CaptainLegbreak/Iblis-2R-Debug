// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001434979F0(void*, void*, unsigned char*, unsigned char*);   // 0x00000001434979F0
bool sub_000000014534D350(char*, int);   // 0x000000014534D350

// 0x0000000143455FC0
void* sub_0000000143455FC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001434979F0(pArg1, pArg2, 0, 0);
    if (!pLocal1 && (char)sub_000000014534D350((char*)pArg2, -1))
    {
        return pArg2;
    }
    return pLocal1;
}
