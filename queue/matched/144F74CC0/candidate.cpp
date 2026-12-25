// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F74CC0;
struct Object_144F74CC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};


// 0x0000000144F74CC0
unsigned char* bracketend(Object_144F74CC0* pArg1)
{
    do
    {
    } while (false);
    do
    {
        pArg1 = (Object_144F74CC0*)(&((char*)pArg1)[((unsigned char*)pArg1)[1] << 8 | ((unsigned char*)pArg1)[2]]);
    } while (pArg1->n00 == 119);
    do
    {
    } while (false);
    pArg1 = (Object_144F74CC0*)(&pArg1->n03);
    return (unsigned char*)pArg1;
}
