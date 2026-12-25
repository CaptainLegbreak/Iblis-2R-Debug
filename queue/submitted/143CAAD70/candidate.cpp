// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAAD70;
struct Object_143CAAD70
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000143CAA550(bool*);   // 0x0000000143CAA550
void* sub_0000000143CAA580(void**, int, void*);   // 0x0000000143CAA580

// 0x0000000143CAAD70
void* sub_0000000143CAAD70(Object_143CAAD70* pArg1, int nArg2, int nArg3, void* pArg4)
{
    sub_0000000143CAA550((bool*)pArg1);
    void* pLocal1 = &pArg1->n08;
    sub_0000000143CAA580((void**)pLocal1, nArg3, pArg4);
    return pArg1;
}
