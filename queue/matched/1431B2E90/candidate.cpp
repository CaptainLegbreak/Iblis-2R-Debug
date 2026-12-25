// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431B2E90;
struct Object_1431B2E90
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
};


// 0x00000001431B2E90
void sub_00000001431B2E90(void* pArg1, void* pArg2, Object_1431B2E90* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    pArg3->n08 = nArg5;
    pArg3->n0C = (int)((unsigned long long)nArg5 / 4);
    pArg3->p20 = pArg4;
    pArg3->n1C = nArg6;
}
