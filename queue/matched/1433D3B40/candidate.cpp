// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D3B40;
struct Object_1433D3B40
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
int sub_00000001433C8040(unsigned char);   // 0x00000001433C8040
bool sub_00000001433CBD70(void*, unsigned char);   // 0x00000001433CBD70
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050
bool sub_00000001433D77C0(int, int);   // 0x00000001433D77C0
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433D3B40
unsigned char sub_00000001433D3B40(void* pArg1, Object_1433D3B40* pArg2, unsigned int nArg3, unsigned int nArg4, E8 nArg5, int nArg6)
{
    unsigned char nLocal1 = 1;
    unsigned char nLocal2 = nArg5 == E8() ? (unsigned char)9 : (unsigned char)23;
    int nLocal3 = sub_00000001433C8040(nLocal2);
    nLocal1 &= !sub_00000001432AFB20(sub_00000001430C3A90(pArg2->n04, 1));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050(((unsigned long long)nArg3), (unsigned long long)nArg4, (unsigned long long)pArg2->n0C));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D77C0(nArg3, nLocal3));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBD70(pArg1, (unsigned char)nArg5));
    nLocal1 &= !sub_00000001433D7810(sub_00000001432802C0(nArg6, 1));
    return (unsigned char)nLocal1;
}
