// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140870060;
struct Object_140870060
{
    int n00;                            // 0x00
};


// 0x0000000140870060
void sub_0000000140870060(int nArg1, int nArg2, Object_140870060* pArg3)
{
    switch (nArg1)
    {
    case 1:
        *(unsigned char*)((char*)pArg3 + 0) = *(unsigned char*)&nArg2;
        break;
    case 2:
        *(unsigned short*)((char*)pArg3 + 0) = *(unsigned short*)&nArg2;
        break;
    case 3:
        pArg3->n00 = nArg2;
        break;
    case 4:
        *(unsigned char*)((char*)pArg3 + 0) = *(unsigned char*)&nArg2;
        break;
    case 5:
        *(unsigned short*)((char*)pArg3 + 0) = *(unsigned short*)&nArg2;
        break;
    case 6:
        pArg3->n00 = nArg2;
    }
}
