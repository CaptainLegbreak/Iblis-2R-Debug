// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143776370;
struct Object_143776370
{
    char n00;                           // 0x00
};


// 0x0000000143776370
void* sub_0000000143776370(void* pArg1, unsigned long long nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (char*)pArg1 + nArg2;
    while ((void*)nLocal1 < pLocal2 && ((Object_143776370*)nLocal1)->n00)
    {
        ++nLocal1;
    }
    return (void*)(nLocal1 - (long long)pArg1);
}
