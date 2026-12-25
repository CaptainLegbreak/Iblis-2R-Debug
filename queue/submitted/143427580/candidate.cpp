// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427E90;
struct Object_143427580;
struct Object_143427580
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

char sub_0000000143427E90(Object_143427E90*, int, int*);   // 0x0000000143427E90

// 0x0000000143427580
void sub_0000000143427580(Object_143427580* pArg1, long long nArg2, void* pArg3)
{
    if (sub_0000000143427E90((Object_143427E90*)pArg1, pArg1->n08 + 1, (int*)pArg3))
    {
        ((long long*)pArg1->p10)[pArg1->n08] = nArg2;
        ++pArg1->n08;
    }
}
