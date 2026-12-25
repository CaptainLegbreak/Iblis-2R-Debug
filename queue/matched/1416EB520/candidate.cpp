// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001416ED200(char*);   // 0x00000001416ED200
void sub_00000001416ED580(void*, int, int, int, int, int, int, void*);   // 0x00000001416ED580

// 0x00000001416EB520
void sub_00000001416EB520(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    int nLocal1 = 0;
    if (nArg5)
    {
        nLocal1 = sub_00000001416ED200((char*)pArg1);
    }
    sub_00000001416ED580(pArg1, nArg2, nArg3, nLocal1, nArg4, nArg5, nArg6, pArg7);
}
