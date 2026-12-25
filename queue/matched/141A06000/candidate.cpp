// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A06000;
struct Object_141A06000
{
    unsigned char n00;                  // 0x00
};


// 0x0000000141A06000
void sub_0000000141A06000(unsigned long long nArg1, unsigned long long nArg2)
{
    void* pLocal1 = (void*)(nArg1 + nArg2);
    while ((char)((Object_141A06000*)nArg1)->n00 && (void*)nArg1 < pLocal1)
    {
        ((Object_141A06000*)nArg1)->n00 = ((unsigned char*)((void*)""))[((Object_141A06000*)nArg1)->n00];
        ++nArg1;
    }
}
