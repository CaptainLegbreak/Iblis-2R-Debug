// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CE900;
struct Object_1433CE900
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
};

bool sub_00000001433CBCF0(void*, unsigned char);   // 0x00000001433CBCF0

// 0x00000001433CE900
bool sub_00000001433CE900(void* pArg1, Object_1433CE900* pArg2)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBCF0(pArg1, (unsigned char)pArg2->n00));
    if (pArg2->n00 == (E8)1)
    {
        nLocal1 = (unsigned char)(nLocal1 & pArg2->p20 != 0);
    }
    return *(bool*)&nLocal1;
}
