// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143582980;
struct Object_143582980
{
    char n00;                           // 0x00
};

void sub_0000000143583EA0(char**, char*);   // 0x0000000143583EA0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143582980
unsigned char sub_0000000143582980(unsigned long long nArg1, void* pArg2)
{
    if (!pArg2)
    {
        pArg2 = (void*)(nArg1 + strlen((const char*)nArg1));
    }
    sub_0000000143583EA0((char**)(&nArg1), (char*)pArg2);
    if ((void*)nArg1 >= pArg2 || ((Object_143582980*)nArg1)->n00 != 110)
    {
        return 3;
    }
    ++nArg1;
    sub_0000000143583EA0((char**)(&nArg1), (char*)pArg2);
    if ((void*)nArg1 < pArg2)
    {
        return 3;
    }
    return 0;
}
