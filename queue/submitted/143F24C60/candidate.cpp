// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F24C60;
struct Object_143F24C60
{
    void* p00;                          // 0x00
};

struct Object_143F21B00
{
    void* sub_0000000143F21B00(void*, unsigned int);   // 0x0000000143F21B00
    void* _unk0x00[1];
};

// 0x0000000143F24C60
void* sub_0000000143F24C60(Object_143F24C60* pArg1, void* pArg2, unsigned int nArg3)
{
    void* pLocal1 = pArg1->p00;
    ((Object_143F21B00*)pLocal1)->sub_0000000143F21B00(pArg2, nArg3);
    return pArg2;
}
