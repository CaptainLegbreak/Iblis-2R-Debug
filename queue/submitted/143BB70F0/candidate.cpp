// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BB70F0;
struct Object_143BB70F0_1;
struct Object_143BB70F0
{
    Object_143BB70F0_1* p00;            // 0x00
};
struct Object_143BB70F0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

int sub_0000000143BB7070(unsigned char*, int);   // 0x0000000143BB7070

// 0x0000000143BB70F0
void sub_0000000143BB70F0(Object_143BB70F0* pArg1, int nArg2)
{
    unsigned int nLocal1 = sub_0000000143BB7070((unsigned char*)((char*)((char*)pArg1->p00 - (long long)nArg2) - 4), nArg2 + 4);
    ((unsigned char*)pArg1->p00)[0] = (unsigned char)(nLocal1 >> 24 & 255);
    ((unsigned char*)pArg1->p00)[1] = (unsigned char)(nLocal1 >> 16 & 255);
    ((unsigned char*)pArg1->p00)[2] = (unsigned char)(nLocal1 >> 8 & 255);
    ((unsigned char*)pArg1->p00)[3] = (unsigned char)(nLocal1 & 255);
    pArg1->p00 = (Object_143BB70F0_1*)(&pArg1->p00->n04);
}
