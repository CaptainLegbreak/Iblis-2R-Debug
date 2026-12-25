// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DD1460;
struct Object_143DD1460
{
    int n00;                            // 0x00
};

void* sub_0000000143DD1C10(void*);   // 0x0000000143DD1C10
int sub_0000000143DD1DA0(void*);   // 0x0000000143DD1DA0

// 0x0000000143DD1460
int sub_0000000143DD1460(void* pArg1, Object_143DD1460* pArg2)
{
    int nLocal1 = 2;
    pArg2->n00 = 0;
    void* pLocal2 = sub_0000000143DD1C10(pArg1);
    if (pLocal2)
    {
        nLocal1 = 0;
        pArg2->n00 = sub_0000000143DD1DA0(pLocal2);
    }
    return nLocal1;
}
