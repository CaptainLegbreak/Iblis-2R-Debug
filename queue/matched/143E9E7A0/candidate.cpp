// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E9E7A0;
struct Object_143E9E7A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void sub_0000000143E9E710(void*);   // 0x0000000143E9E710

// 0x0000000143E9E7A0
void* sub_0000000143E9E7A0(Object_143E9E7A0* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg3);
    sub_0000000143E9E710(&pArg1->nB8);
    return pArg1;
}
