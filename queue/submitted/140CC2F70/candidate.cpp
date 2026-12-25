// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CC2F70;
struct Object_140CC2F70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140CC2C40(void*);   // 0x0000000140CC2C40
void sub_0000000140CC2E90(void*, void*);   // 0x0000000140CC2E90

// 0x0000000140CC2F70
void* sub_0000000140CC2F70(Object_140CC2F70* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140CC2E90(pLocal1, sub_0000000140CC2C40(pArg3));
    return pArg1;
}
