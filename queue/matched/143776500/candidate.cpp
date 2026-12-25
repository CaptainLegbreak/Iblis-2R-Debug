// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143776500;
struct Object_143776500
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143776500
void* sub_0000000143776500(unsigned long long nArg1, char nArg2)
{
    for (;;)
    {
        char nLocal1 = (char)((Object_143776500*)nArg1)->n00;
        if (nLocal1 == nArg2)
        {
            return (void*)nArg1;
        }
        else
        {
            if (!nLocal1)
            {
                return 0;
            }
        }
        ++nArg1;
    }
}
