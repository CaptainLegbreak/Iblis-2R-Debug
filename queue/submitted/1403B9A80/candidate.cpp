// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001403C11A0(char*);   // 0x00000001403C11A0
int sub_00000001403C1450(void*);   // 0x00000001403C1450
int sub_00000001403C1460(char*);   // 0x00000001403C1460
int sub_00000001403C1580(void*);   // 0x00000001403C1580
void sub_0000000141002D00(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002D00

// 0x00000001403B9A80
void sub_00000001403B9A80(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = sub_00000001403C11A0((char*)pArg1);
    int nLocal2 = sub_00000001403C1460((char*)pArg1);
    int nLocal3 = sub_00000001403C1580(pArg1);
    int nLocal4 = sub_00000001403C1450(pArg1);
    sub_0000000141002D00(nLocal4, nLocal3, nLocal2, nLocal1, *(unsigned char*)&nArg2, *(unsigned char*)&nArg3);
}
