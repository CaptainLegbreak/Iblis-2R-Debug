// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CF040;
struct Object_1436CF040_1;
struct Object_1436CF040
{
    char n00;                           // 0x00
    char n01;                           // 0x01
};
struct Object_1436CF040_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001436D3F10(int);   // 0x00000001436D3F10
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10

// 0x00000001436CF040
bool sub_00000001436CF040(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if ((((char)((unsigned char*)pArg1)[0] >= 97 && (char)((unsigned char*)pArg1)[0] <= 122) || ((char)((unsigned char*)pArg1)[0] >= 65 && (char)((unsigned char*)pArg1)[0] <= 90)) && (char)((unsigned char*)pArg1)[1] == 58)
    {
        return false;
    }
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < nArg3 && ((Object_1436CF040*)((char*)pArg1 + nLocal1))->n00; ++nLocal1)
    {
        char nLocal2 = ((Object_1436CF040*)((char*)pArg1 + nLocal1))->n00;
        if (nLocal2 == 58 && ((Object_1436CF040*)((char*)pArg1 + nLocal1))->n01 == 47)
        {
            if (pArg2)
            {
                ((Object_1436CF040_1*)((char*)pArg2 + nLocal1))->n00 = 0;
            }
            return true;
        }
        else
        {
            if (sub_00000001436D3F10((unsigned char)nLocal2) || nLocal2 == 43 || nLocal2 == 45 || nLocal2 == 46)
            {
                if (pArg2)
                {
                    ((Object_1436CF040_1*)((char*)pArg2 + nLocal1))->n00 = (unsigned char)sub_0000000143AD0F10((unsigned char)nLocal2);
                }
            }
            else
            {
                break;
            }
        }
    }
    return false;
}
