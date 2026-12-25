// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CBA40;
struct Object_1414CBA40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001414A9500(void*, void*);   // 0x00000001414A9500
void* sub_00000001414CBDD0(void*);   // 0x00000001414CBDD0

// 0x00000001414CBA40
void sub_00000001414CBA40(Object_1414CBA40* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)32, pArg2);
    void* pLocal2 = sub_00000001414CBDD0(&pArg1->n08);
    sub_00000001414A9500(pLocal1, pLocal2);
}
