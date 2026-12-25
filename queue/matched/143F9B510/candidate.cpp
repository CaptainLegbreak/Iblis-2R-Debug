// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F9B510;
struct Object_143F9B510
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

bool sub_0000000143FA48B0(void*, void*);   // 0x0000000143FA48B0
void* sub_0000000143FA9860(void*, void*);   // 0x0000000143FA9860
void* sub_0000000143FA9DF0(void*, void*, void*);   // 0x0000000143FA9DF0

// 0x0000000143F9B510
bool sub_0000000143F9B510(Object_143F9B510* pArg1, unsigned short nArg2)
{
    void* pLocal1 = &pArg1->n58;
    void* pLocal3;
    void* pLocal2 = sub_0000000143FA9DF0(pLocal1, &pLocal3, &nArg2);
    void* pLocal4 = &pArg1->n58;
    void* pLocal6;
    void* pLocal5 = sub_0000000143FA9860(pLocal4, &pLocal6);
    return sub_0000000143FA48B0(pLocal2, pLocal5);
}
