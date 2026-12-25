// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct TargetingController;

extern unsigned char g_0000000149965150;   // 0x0000000149965150
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140533390();   // 0x0000000140533390
unsigned char sub_00000001405E5B30(TargetingController*, int);   // 0x00000001405E5B30

// 0x0000000140523010
bool sub_0000000140523010(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1;
    int nLocal2;
    if (sub_0000000140336790() && g_0000000149965150 && nArg3 == sub_0000000140533390() && (pLocal1 = pArg1, sub_00000001405E5B30((TargetingController*)pLocal1, nArg2)))
    {
        nLocal2 = 1;
    }
    else
    {
        nLocal2 = 0;
    }
    return *(bool*)&*(unsigned char*)((char*)&nLocal2 + 0);
}
