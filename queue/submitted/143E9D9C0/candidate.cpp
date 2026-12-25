// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E9D9C0;
struct Object_143E9D9C0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};

void sub_0000000143E9D180(void*, void*);   // 0x0000000143E9D180
void sub_0000000143E9ED30(void*, void*);   // 0x0000000143E9ED30

// 0x0000000143E9D9C0
void* sub_0000000143E9D9C0(Object_143E9D9C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000143E9D180(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n40;
    sub_0000000143E9ED30(pLocal2, pArg3);
    return pArg1;
}
