// The code of 0x0000000140488EF0 with other addresses and constants; the names are placeholders.
struct Element_14048CD30;
struct Object_140488EC0;
struct Object_140488EC0
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};

struct Array_14048CD30
{
    Element_14048CD30& operator[](unsigned long long);   // 0x000000014048CD30
    void* _unk0x00[1];
};
extern char g_0000000149D56C50[];   // 0x0000000149D56C50

// 0x0000000140488EC0
int sub_0000000140488EC0(unsigned int nArg1)
{
    return ((Object_140488EC0*)&((Array_14048CD30*)g_0000000149D56C50)->operator[]((unsigned long long)nArg1))->n0C;
}
