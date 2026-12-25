// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140667990;
struct Object_140667990
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000140671A70(void*);   // 0x0000000140671A70
void sub_00000001406750F0(void*, void*);   // 0x00000001406750F0

// 0x0000000140667990
void* sub_0000000140667990(Object_140667990* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_00000001406750F0(pLocal1, sub_0000000140671A70(pArg2));
    return pArg1;
}
