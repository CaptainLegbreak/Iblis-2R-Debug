// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143862810;
struct Object_143862810
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_0000000143862870(void*, void*);   // 0x0000000143862870

// 0x0000000143862810
void sub_0000000143862810(Object_143862810* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1;
    sub_0000000143862870(pArg2, &nLocal1);
    pArg1->n08 = nLocal1;
}
