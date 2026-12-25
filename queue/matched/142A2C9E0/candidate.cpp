// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) unsigned short __stdcall htons(unsigned short);
struct Object_142A2C9E0;
struct Object_142A2C9E0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};


// 0x0000000142A2C9E0
void sub_0000000142A2C9E0(Object_142A2C9E0* pArg1, unsigned short nArg2)
{
    switch ((int)pArg1->n00)
    {
    case 2:
        pArg1->n02 = htons(nArg2);
        break;
    case 23:
        pArg1->n02 = htons(nArg2);
    }
}
