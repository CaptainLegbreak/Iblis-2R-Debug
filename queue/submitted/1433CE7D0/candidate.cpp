// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CE7D0;
struct Object_1433CE7D0
{
    char _unk0x00[0x1AE];
    E8 n1AE;                            // 0x1AE
};

void sub_00000001432E6830(void*);   // 0x00000001432E6830

// 0x00000001433CE7D0
bool sub_00000001433CE7D0(Object_1433CE7D0* pArg1, void* pArg2)
{
    if (false)
    {
        sub_00000001432E6830(pArg2);
    }
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg1->n1AE > (E8)0);
    return *(bool*)&nLocal1;
}
