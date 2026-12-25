// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall ntohs(unsigned short);
struct Object_142A2C980;
struct Object_142A2C980
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};


// 0x0000000142A2C980
unsigned short sub_0000000142A2C980(Object_142A2C980* pArg1)
{
    switch ((int)pArg1->n00)
    {
    case 2:
        return ntohs(pArg1->n02);
    case 23:
        return ntohs(pArg1->n02);
    default:
        return 0;
    }
}
