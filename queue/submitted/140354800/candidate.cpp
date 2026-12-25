// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354800;
struct Object_140354800_1;
struct Object_140354800
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    int n88;                            // 0x88
};
struct Object_140354800_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};

void sub_0000000143BD0B80(void*, void*);   // 0x0000000143BD0B80

// 0x0000000140354800
void* sub_0000000140354800(Object_140354800_1* pArg1, Object_140354800* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BD0B80(pLocal1, &pArg2->n00);
    pArg1->n88 = pArg2->n88;
    return pArg1;
}
