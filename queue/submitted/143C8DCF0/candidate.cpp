// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C8DCF0;
struct Object_143C8DCF0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

bool sub_0000000143DBCE60(void*, void*);   // 0x0000000143DBCE60

// 0x0000000143C8DCF0
unsigned char sub_0000000143C8DCF0(Object_143C8DCF0* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n30;
    nLocal1 = (unsigned char)sub_0000000143DBCE60(pLocal2, pArg2);
    return (unsigned char)nLocal1;
}
