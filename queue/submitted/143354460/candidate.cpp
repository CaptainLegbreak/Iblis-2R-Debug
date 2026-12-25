// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143354460;
struct Object_143354460
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
};

struct Object_143288720
{
    void sub_0000000143288720(int, int);   // 0x0000000143288720
    void* _unk0x00[1];
};

// 0x0000000143354460
void sub_0000000143354460(Object_143354460* pArg1, void* pArg2, void* pArg3)
{
    ((Object_143288720*)(&pArg1->nD0))->sub_0000000143288720((unsigned int)(*(int*)&pArg2) / (unsigned int)pArg1->n80, *(int*)&pArg3);
}
