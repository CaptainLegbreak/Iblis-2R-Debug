// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143287CD0;
struct Object_143287CD0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x3C];
    unsigned char nC0;                  // 0xC0
};

struct Object_143288720
{
    void sub_0000000143288720(int, int);   // 0x0000000143288720
    void* _unk0x00[1];
};

// 0x0000000143287CD0
void sub_0000000143287CD0(Object_143287CD0* pArg1, void* pArg2, void* pArg3)
{
    ((Object_143288720*)(&pArg1->nC0))->sub_0000000143288720((unsigned int)(*(int*)&pArg2) / (unsigned int)pArg1->n80, *(int*)&pArg3);
}
