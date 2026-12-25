// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416E0920;
struct Object_1416E0920
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};


// 0x00000001416E0920
bool sub_00000001416E0920(void* pArg1, Object_1416E0920* pArg2)
{
    unsigned int nLocal1 = pArg2->n04 + 1;
    pArg2->n04 = nLocal1;
    return nLocal1 >= 60;
}
