// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140885CB0;
struct Object_140885CB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x6C];
    unsigned char n74;                  // 0x74
};

extern char g_000000014827D630[];   // 0x000000014827D630
void Library_140885840(void*);   // 0x0000000140885840
// iblis: differs a member of the C++ library whose name can't be written here
int _Getstate_140888B60(int);   // 0x0000000140888B60
// iblis: differs a member of the C++ library whose name can't be written here
void sub_0000000140888DF0(void*, void*, void*, int);   // 0x0000000140888DF0
void* c_str(void*);   // 0x000000014088A710
void* sub_000000014088B250(void*, void*);   // 0x000000014088B250
void* sub_000000014088C800(void*);   // 0x000000014088C800

// 0x0000000140885CB0
void* sub_0000000140885CB0(Object_140885CB0* pArg1, void* pArg2, int nArg3)
{
    Library_140885840(pArg1);
    pArg1->p00 = g_000000014827D630;
    sub_000000014088B250(pArg2, &pArg1->n74);
    int nLocal1 = _Getstate_140888B60(nArg3);
    void* pLocal2 = sub_000000014088C800(pArg2);
    void* pLocal3 = c_str(pArg2);
    sub_0000000140888DF0(pArg1, pLocal3, pLocal2, nLocal1);
    return pArg1;
}
