// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001435EFD40(void*, void*, int);   // 0x00000001435EFD40

// 0x00000001435F0010
void sub_00000001435F0010(void* pArg1, unsigned int nArg2)
{
    unsigned char nLocal1 = (unsigned char)(nArg2 >> 24);
    unsigned char nLocal2 = (unsigned char)(nArg2 >> 16);
    unsigned char nLocal3 = (unsigned char)(nArg2 >> 8);
    unsigned char nLocal4 = *(unsigned char*)&nArg2;
    sub_00000001435EFD40(pArg1, &nLocal1, 4);
}
