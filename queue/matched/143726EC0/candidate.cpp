// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143726EC0;
struct Object_143726EC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

void sub_0000000143726FE0(void*);   // 0x0000000143726FE0
void* sub_0000000143727120(void*, int);   // 0x0000000143727120

// 0x0000000143726EC0
void* sub_0000000143726EC0(Object_143726EC0* pArg1)
{
    sub_0000000143726FE0(&pArg1->n08);
    sub_0000000143726FE0(&pArg1->n18);
    void* pLocal1 = &pArg1->n28;
    sub_0000000143727120(pLocal1, 0);
    return pArg1;
}
