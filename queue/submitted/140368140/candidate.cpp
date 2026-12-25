// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140387ED0;
struct Object_140368140;
struct Object_140368140
{
    char _unk0x00[0x3D];
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};

struct Array_140387ED0
{
    Element_140387ED0& operator[](unsigned long long);   // 0x0000000140387ED0
    void* _unk0x00[1];
};
extern char g_0000000149D2BEC0[];   // 0x0000000149D2BEC0

// 0x0000000140368140
void sub_0000000140368140(unsigned int nArg1, unsigned char nArg2, unsigned char nArg3)
{
    ((Object_140368140*)&((Array_140387ED0*)g_0000000149D2BEC0)->operator[]((unsigned long long)nArg1))->n3D = nArg2;
    ((Object_140368140*)&((Array_140387ED0*)g_0000000149D2BEC0)->operator[]((unsigned long long)nArg1))->n3E = nArg3;
}
