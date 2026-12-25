// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429E7070;
struct Object_1429E7070_1;
struct Object_1429E7070
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                  // 0x05
};
struct Object_1429E7070_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

int sub_00000001429E7030(char);   // 0x00000001429E7030

// 0x00000001429E7070
void sub_00000001429E7070(Object_1429E7070* pArg1, Object_1429E7070_1* pArg2)
{
    while (pArg1->n00)
    {
        unsigned int nLocal1 = sub_00000001429E7030((char)((unsigned char*)pArg1)[0]) + (sub_00000001429E7030((char)((unsigned char*)pArg1)[1]) + (sub_00000001429E7030((char)((unsigned char*)pArg1)[2]) + (sub_00000001429E7030((char)((unsigned char*)pArg1)[3]) + sub_00000001429E7030((char)((unsigned char*)pArg1)[4]) * 85) * 85) * 85) * 85;
        ((unsigned char*)pArg2)[0] = (unsigned char)(nLocal1 & 255);
        ((unsigned char*)pArg2)[1] = (unsigned char)(nLocal1 >> 8 & 255);
        ((unsigned char*)pArg2)[2] = (unsigned char)(nLocal1 >> 16 & 255);
        ((unsigned char*)pArg2)[3] = (unsigned char)(nLocal1 >> 24 & 255);
        pArg1 = (Object_1429E7070*)(&pArg1->n05);
        pArg2 = (Object_1429E7070_1*)(&pArg2->n04);
    }
}
