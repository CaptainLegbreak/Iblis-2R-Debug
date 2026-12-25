// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145304090;
struct Object_145304090
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    unsigned char n110;                 // 0x110
    char _unk0x111[0xF];
    unsigned char n120;                 // 0x120
};

void* sub_0000000145192030(void*, void*);   // 0x0000000145192030
void sub_0000000145192690(void*);   // 0x0000000145192690
void sub_0000000145303ED0(void*, void*);   // 0x0000000145303ED0

// 0x0000000145304090
void* sub_0000000145304090(Object_145304090* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000145192690(pArg1);
    pArg1->p108 = pArg2;
    void* pLocal1 = &pArg1->n110;
    sub_0000000145192030(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n120;
    sub_0000000145303ED0(pLocal2, pArg4);
    return pArg1;
}
