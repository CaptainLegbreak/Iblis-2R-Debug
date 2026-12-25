// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C67050;
struct Object_143D835D0;
struct Object_143D835D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143C67050(Object_143C67050*, unsigned char);   // 0x0000000143C67050

// 0x0000000143D835D0
void* sub_0000000143D835D0(Object_143D835D0* pArg1, unsigned char nArg2)
{
    InlineString16(&pArg1->n00);
    void* pLocal1 = &pArg1->n30;
    sub_0000000143C67050((Object_143C67050*)pLocal1, nArg2);
    return pArg1;
}
