// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014041AB60(short**, short*, void*, void*, unsigned char);   // 0x000000014041AB60
// iblis: differs the caller passes 5 arguments
void* sub_0000000140420000(void*);   // 0x0000000140420000
void* sub_0000000140420400(void*);   // 0x0000000140420400

// 0x0000000140420620
void* sub_0000000140420620(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    unsigned char nLocal1 = nLocal2;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000140420400(pArg3);
    void* pLocal5 = sub_0000000140420000(pArg3);
    return sub_000000014041AB60((short**)pArg1, (short*)pArg2, pLocal5, pLocal4, nLocal3);
}
