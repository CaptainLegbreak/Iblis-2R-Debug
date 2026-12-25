// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD140;
struct Object_1431FD140
{
    int n00;                            // 0x00
};

void* sub_00000001431FCE20(void*, int, void*);   // 0x00000001431FCE20
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001431FD140
void* sub_00000001431FD140(void* pArg1, void* pArg2, unsigned int nArg3, Object_1431FD140* pArg4)
{
    int nLocal2;
    void* pLocal1 = sub_00000001431FCE20(pArg1, nArg3, &nLocal2);
    if (!nLocal2 && pArg2)
    {
        memcpy(pLocal1, pArg2, (unsigned long long)(unsigned int)nArg3);
    }
    pArg4->n00 = nLocal2;
    return pLocal1;
}
