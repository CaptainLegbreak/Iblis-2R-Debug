// The code of 0x0000000140354800 with other addresses and constants; the names are placeholders.
struct Object_140354760;
struct Object_140354760_1;
struct Object_140354760
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    int n80;                            // 0x80
};
struct Object_140354760_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};

void sub_0000000143BC8800(void*, void*);   // 0x0000000143BC8800

// 0x0000000140354760
void* sub_0000000140354760(Object_140354760_1* pArg1, Object_140354760* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BC8800(pLocal1, &pArg2->n00);
    pArg1->n80 = pArg2->n80;
    return pArg1;
}
