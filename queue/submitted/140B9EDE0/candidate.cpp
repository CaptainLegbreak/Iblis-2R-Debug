// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B9EDE0;
struct Object_140B9EDE0_1;
struct Object_140B9EDE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140B9EDE0_1
{
    int _unk0x00[67];
};

extern char g_0000000145D04F50[];   // 0x0000000145D04F50
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140BA0CD0(void*);   // 0x0000000140BA0CD0

// 0x0000000140B9EDE0
void* sub_0000000140B9EDE0(Object_140B9EDE0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D04F50;
    void* pLocal1 = sub_0000000140335550((void*)268, &pArg1->n10);
    *(Object_140B9EDE0_1*)pLocal1 = *(Object_140B9EDE0_1*)sub_0000000140BA0CD0(pArg2);
    return pArg1;
}
