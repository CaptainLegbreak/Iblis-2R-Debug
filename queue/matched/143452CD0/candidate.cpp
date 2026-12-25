// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452CD0;
struct Object_143452CD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x6F];
    void* p78;                              // 0x78
};

int sub_0000000143403290(void*, void*, int);   // 0x0000000143403290
// iblis: differs its result is used here
char sub_00000001434522E0(int);   // 0x00000001434522E0
void* sub_000000014534C480(void*, void*, void*);   // 0x000000014534C480

// 0x0000000143452CD0
int sub_0000000143452CD0(Object_143452CD0* pArg1, int* pArg2)
{
    int nLocal1;
    void* pLocal2 = sub_000000014534C480(pArg1->p78, &nLocal1, pArg2);
    if (!pLocal2 || sub_00000001434522E0(*pArg2))
        return 0;
    void* pLocal3 = &pArg1->n08;
    return sub_0000000143403290(pLocal3, pLocal2, nLocal1);
}
