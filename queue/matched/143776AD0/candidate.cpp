// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143776AD0;
struct Object_143776AD0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000143776370(void*, void*);   // 0x0000000143776370
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143776AD0
void* bcStrNCopy(void* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    pArg4 = sub_0000000143776370(pArg3, pArg4);
    if (nArg2 > 0)
    {
        --nArg2;
        unsigned long long nLocal1 = pArg4 < (void*)nArg2 ? (unsigned long long)pArg4 : nArg2;
        memcpy(pArg1, pArg3, nLocal1);
        ((Object_143776AD0*)((char*)pArg1 + nLocal1))->n00 = 0;
    }
    return pArg4;
}
