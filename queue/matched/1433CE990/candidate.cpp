// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433CE990;
struct Object_1433CE990_1;
struct Object_1433CE990
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1433CE990_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};

bool bcIsAligned(void*, void*);   // 0x00000001431E7810

// 0x00000001433CE990
bool sub_00000001433CE990(void* pArg1, Object_1433CE990* pArg2, Object_1433CE990_1* pArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & bcIsAligned(pArg2->p08, (void*)(unsigned long long)pArg3->n08));
    return *(bool*)&nLocal1;
}
