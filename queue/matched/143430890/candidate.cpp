// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B80;
struct Object_143433EF0_1;
struct Object_143430890;
struct Object_143430890
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned char n06;                  // 0x06
};

unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80
void* sub_0000000143433EF0(Object_143433EF0_1*, unsigned short);   // 0x0000000143433EF0
void* sub_000000014343C920(void*, int);   // 0x000000014343C920

// 0x0000000143430890
void sub_0000000143430890(void* pArg1, Object_143430890* pArg2, void* pArg3)
{
    unsigned short nLocal1;
    do
    {
        nLocal1 = pArg2->n00;
        int nLocal2;
        if (!(nLocal1 & 1))
        {
            nLocal2 = ((unsigned short*)pArg2)[1];
            pArg2 = (Object_143430890*)(&pArg2->n04);
        }
        else
        {
            nLocal2 = (((unsigned short*)pArg2)[1] & 0xFFFF003F) << 16 | ((unsigned short*)pArg2)[2];
            pArg2 = (Object_143430890*)(&pArg2->n06);
        }
        int nLocal3 = nLocal2 >> 1;
        if (nLocal2 & 1)
        {
            sub_0000000143430890(pArg1, (Object_143430890*)sub_0000000143433EF0((Object_143433EF0_1*)pArg1, sub_0000000143401B80((Object_143401B80*)pArg1, nLocal3)), pArg3);
        }
        sub_000000014343C920(pArg3, nLocal3);
    } while (!(nLocal1 & 0x8000));
}
