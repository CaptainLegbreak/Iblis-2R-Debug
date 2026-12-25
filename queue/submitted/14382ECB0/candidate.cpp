// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14382ECB0;
struct Object_14382ECB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x60];
    void* p68;                          // 0x68
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
};

extern char g_000000014827D630[];   // 0x000000014827D630
void* sub_00000001408854B0(void*);   // 0x00000001408854B0
void Library_140885840(void*);   // 0x0000000140885840
// iblis: differs a member of the C++ library whose name can't be written here
int _Getstate_140888B60(int);   // 0x0000000140888B60
// iblis: differs a member of the C++ library whose name can't be written here

// 0x000000014382ECB0
void* sub_000000014382ECB0(Object_14382ECB0* pArg1, int nArg2)
{
    Library_140885840(pArg1);
    pArg1->p00 = g_000000014827D630;
    pArg1->p68 = 0;
    pArg1->n70 = _Getstate_140888B60(nArg2);
    sub_00000001408854B0(&pArg1->n74);
    return pArg1;
}
