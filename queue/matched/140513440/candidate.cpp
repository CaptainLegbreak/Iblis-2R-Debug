// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140518B70;
struct Object_14073D370;
struct Object_140513440;
struct Object_140513440
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

struct Array_140518B70
{
    Element_140518B70& operator[](unsigned long long);   // 0x0000000140518B70
    void* _unk0x00[1];
};
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014073D370(Object_14073D370*, int);   // 0x000000014073D370

// 0x0000000140513440
void sub_0000000140513440(void* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_140513440* pLocal2 = (Object_140513440*)&((Array_140518B70*)pLocal1)->operator[]((unsigned long long)(unsigned int)sub_0000000140367E00());
    void* pLocal3 = &pLocal2->n38;
    sub_000000014073D370((Object_14073D370*)pLocal3, nArg2);
}
