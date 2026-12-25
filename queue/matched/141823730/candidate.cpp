// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141823730;
struct Object_141823730
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3FF];
    int n408;                           // 0x408
    int n40C;                           // 0x40C
};


// 0x0000000141823730
void* sub_0000000141823730(Object_141823730* pArg1)
{
    pArg1->p00 = &pArg1->n08;
    pArg1->n408 = 0;
    pArg1->n40C = 256;
    return pArg1;
}
