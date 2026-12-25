// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141432550;
struct Object_141432550_1;
struct Object_141432550
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x37];
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
struct Object_141432550_1
{
    void* p00;                          // 0x00
};

void* sub_0000000141431CC0(void*, void*, int, int, unsigned char);   // 0x0000000141431CC0
void* sub_00000001414340C0(void*, void*);   // 0x00000001414340C0
void* sub_0000000141435D20(void*);   // 0x0000000141435D20
// iblis: differs the caller takes 8 bytes

// 0x0000000141432550
void* sub_0000000141432550(void* pArg1, void* pArg2, Object_141432550* pArg3, unsigned int nArg4)
{
    if ((void*)(unsigned long long)nArg4 >= sub_0000000141435D20(&pArg3->n20))
    {
        return 0;
    }
    void* pLocal1 = &pArg3->n20;
    Object_141432550_1* pLocal2 = (Object_141432550_1*)sub_00000001414340C0(pLocal1, (void*)(unsigned long long)nArg4);
    if (!pLocal2->p00)
    {
        bool nLocal3 = pArg3->n00 == 4;
        pLocal2->p00 = sub_0000000141431CC0(pArg1, pArg2, pArg3->n58, pArg3->n5C, (unsigned char)nLocal3);
    }
    return pLocal2;
}
