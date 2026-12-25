// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143709500;
struct Object_143709500
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143709AB0(void*, void*);   // 0x0000000143709AB0

// 0x0000000143709500
unsigned char sub_0000000143709500(void* pArg1, char nArg2)
{
    if (nArg2 < 0 || nArg2 >= 8)
    {
        return 0;
    }
    void* pLocal1 = pArg1;
    return (unsigned char)((Object_143709500*)sub_0000000143709AB0(pLocal1, (void*)(long long)nArg2))->n00;
}
