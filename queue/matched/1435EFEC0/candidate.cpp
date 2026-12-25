// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_00000001435EFD40(void*, void*, int);   // 0x00000001435EFD40

// 0x00000001435EFEC0
void sub_00000001435EFEC0(void* pArg1, unsigned short nArg2)
{
    unsigned char nLocal1 = (unsigned char)(nArg2 >> 8);
    unsigned char nLocal2 = *(unsigned char*)&nArg2;
    sub_00000001435EFD40(pArg1, &nLocal1, 2);
}
