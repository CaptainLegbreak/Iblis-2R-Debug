// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DB0860;
struct Object_142DB0860
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

int sub_0000000141A44AB0(void*);   // 0x0000000141A44AB0
void* sub_0000000141B041D0(void*);   // 0x0000000141B041D0
void sub_0000000141ECB2B0(void*);   // 0x0000000141ECB2B0
void sub_0000000142179BE0(void*, void*, int, int);   // 0x0000000142179BE0

// 0x0000000142DB0860
void sub_0000000142DB0860(void* pArg1, Object_142DB0860* pArg2, float fArg3)
{
    int nLocal1 = sub_0000000141A44AB0(&pArg2->n20);
    void* pLocal2 = sub_0000000141B041D0(&pArg2->n20);
    sub_0000000142179BE0(pLocal2, &fArg3, nLocal1, 4);
    sub_0000000141ECB2B0(pArg2);
}
