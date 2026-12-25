// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001433D9210(void*, unsigned int);   // 0x00000001433D9210
void* sub_0000000143442070(void*, short);   // 0x0000000143442070
unsigned char sub_0000000143485B90(int);   // 0x0000000143485B90
bool sub_00000001434860C0(int);   // 0x00000001434860C0
bool sub_00000001434860F0(void*, int);   // 0x00000001434860F0

// 0x000000014343EDF0
void sub_000000014343EDF0(void* pArg1, int nArg2, char nArg3)
{
    if (nArg3 && (char)sub_00000001434860C0(nArg2) && (char)sub_00000001434860F0(pArg1, nArg2))
    {
        return;
    }
    switch (nArg2)
    {
    case 36:
    case 38:
    case 45:
    case 58:
    case 91:
    case 92:
    case 93:
    case 94:
    case 123:
    case 125:
        sub_0000000143442070(pArg1, 92);
        break;
    default:
        if ((char)sub_0000000143485B90(nArg2))
        {
            sub_0000000143442070(pArg1, 92);
        }
    }
    sub_00000001433D9210(pArg1, nArg2);
}
