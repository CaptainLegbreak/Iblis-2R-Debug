// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140DD81A0(void*);   // 0x0000000140DD81A0
void* sub_0000000140DD8480(void*);   // 0x0000000140DD8480
bool sub_0000000145155BB0(unsigned char*, unsigned char*, unsigned char*, unsigned char*, unsigned char);   // 0x0000000145155BB0
// iblis: differs the caller passes 1 byte

// 0x0000000145158F50
bool sub_0000000145158F50(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    unsigned char nLocal1 = nLocal2;
    unsigned char nLocal3 = nLocal1;
    unsigned char nLocal4 = nLocal3;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140DD8480(pArg3);
    void* pLocal7 = sub_0000000140DD81A0(pArg3);
    void* pLocal8 = sub_0000000140DD8480(pArg2);
    void* pLocal9 = sub_0000000140DD81A0(pArg2);
    return sub_0000000145155BB0((unsigned char*)pLocal9, (unsigned char*)pLocal8, (unsigned char*)pLocal7, (unsigned char*)pLocal6, nLocal5);
}
