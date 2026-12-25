// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143479160;
struct Object_14347C780;
struct Object_14347C780
{
    char _unk0x00[0x78];
    Object_143479160* p78;                  // 0x78
    int n80;                                // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
};

void* sub_0000000143477970(void*, void*, void*);   // 0x0000000143477970
int sub_0000000143479160(Object_143479160*);   // 0x0000000143479160
char sub_000000014347C500(int);   // 0x000000014347C500

// 0x000000014347C780
void* sub_000000014347C780(Object_14347C780* pArg1, int* pArg2)
{
    if (*pArg2 == 25)
        *pArg2 = 0;
    if (sub_000000014347C500(*pArg2))
    {
        pArg1->n80 = sub_0000000143479160(pArg1->p78);
        pArg1->nB0 = 0;
        Object_143479160* pLocal1 = pArg1->p78;
        return sub_0000000143477970(pLocal1, &pArg1->n88, pArg2);
    }
}
