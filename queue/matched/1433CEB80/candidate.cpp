// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CE990;
struct Object_1433CE990_1;
struct Object_1433CEB80;
struct Object_1433CEB80_1;
struct Object_1433CEB80_2;
struct Object_1433CEB80_3;
struct Object_1433CEB80
{
    E8 n00;                             // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    unsigned int n04;                   // 0x04
    long long n08;                      // 0x08
};
struct Object_1433CEB80_1
{
    E8 n00;                             // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
};
struct Object_1433CEB80_2
{
    long long n00;                      // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1433CEB80_3
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};

int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
bool sub_00000001432AFB20(int);   // 0x00000001432AFB20
bool sub_0000000143380120(unsigned char);   // 0x0000000143380120
bool sub_00000001433807C0(unsigned char, unsigned char);   // 0x00000001433807C0
bool sub_0000000143386720(unsigned char, unsigned char);   // 0x0000000143386720
bool sub_00000001433CE990(void*, Object_1433CE990*, Object_1433CE990_1*);   // 0x00000001433CE990
bool sub_00000001433D5050(long long, long long, long long);   // 0x00000001433D5050

// 0x00000001433CEB80
bool sub_00000001433CEB80(void* pArg1, Object_1433CEB80_3* pArg2, Object_1433CEB80_2* pArg3, Object_1433CEB80_1* pArg4, Object_1433CEB80* pArg5)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CE990(pArg1, (Object_1433CE990*)pArg2, (Object_1433CE990_1*)pArg3));
    nLocal1 = (unsigned char)(nLocal1 & pArg5->n00 == pArg4->n00);
    nLocal1 = (unsigned char)(nLocal1 & pArg5->n04 >= pArg3->n08);
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433D5050(pArg2->n08, pArg3->n00, pArg5->n08));
    nLocal1 = (unsigned char)(nLocal1 & !sub_0000000143380120((unsigned char)sub_00000001433807C0(pArg5->n01, (unsigned char)sub_0000000143386720(1, 2))));
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001432AFB20(sub_00000001430C3A90(pArg4->n04, 8)) || !sub_0000000143380120((unsigned char)sub_00000001433807C0(pArg5->n01, 2))));
    return *(bool*)&nLocal1;
}
