// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC81C0;
struct Object_140CC81C0
{
    int n00;                            // 0x00
};

void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560

// 0x0000000140CC81C0
void* sub_0000000140CC81C0(void* pArg1, void* pArg2, void* pArg3, Object_140CC81C0* pArg4, void* pArg5, int nArg6, unsigned char nArg7)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, pArg4, pArg5, nArg7);
    if (!pLocal1 || pArg4->n00 > nArg6)
    {
        return 0;
    }
    return pLocal1;
}
