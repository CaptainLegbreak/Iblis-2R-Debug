// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143525260;
struct Object_143525260
{
    int n00;                            // 0x00
};

void sub_0000000143524FC0(unsigned char*, int, unsigned int*, unsigned int*);   // 0x0000000143524FC0
void sub_0000000143525100(void*, void*, int);   // 0x0000000143525100

// 0x0000000143525260
void sub_0000000143525260(void* pArg1, void* pArg2, int nArg3, Object_143525260* pArg4)
{
    unsigned int nLocal2;
    unsigned int nLocal1;
    sub_0000000143524FC0((unsigned char*)pArg2, nArg3, &nLocal1, &nLocal2);
    sub_0000000143525100(pArg1, &((char*)pArg2)[nLocal1], nLocal2);
    if (pArg4)
    {
        pArg4->n00 = nLocal1 + nLocal2;
    }
}
