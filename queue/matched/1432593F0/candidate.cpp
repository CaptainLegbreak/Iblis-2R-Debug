// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_1432593F0 Object_1432593F0;
struct Object_1432593F0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};

int sub_0000000143259260(void*, int, void*);   // 0x0000000143259260

// 0x00000001432593F0
int sub_00000001432593F0(Object_1432593F0* pArg1, unsigned int nArg2, void* pArg3)
{
    unsigned char* pLocal1;
    int nLocal2 = 0;
    if (nArg2 >= pArg1->n00)
    {
        nLocal2 = sub_0000000143259260(pArg1, nArg2 + 1, pArg3);
        if (nLocal2 != 0)
            goto Label5;
        pArg1->n00 = nArg2 + 1;
    }
    pLocal1 = (unsigned char*)((unsigned long long)(nArg2 >> 3) + pArg1->n08);
    pLocal1[0] = (unsigned char)(pLocal1[0] | 128 >> (nArg2 & 7));
Label5:
    return nLocal2;
}
