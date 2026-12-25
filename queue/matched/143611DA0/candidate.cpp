// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143611DA0;
struct Object_143611DA0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

int sub_00000001436048A0(void*, void*, void*, void*);   // 0x00000001436048A0
// iblis: differs the result is used here

// 0x0000000143611DA0
int sub_0000000143611DA0(Object_143611DA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n08;
    return sub_00000001436048A0(pLocal1, pArg2, pArg3, pArg4);
}
