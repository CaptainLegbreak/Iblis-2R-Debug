// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertNameToStrA(int, void*, int, void*, int);
struct Buffer;
struct LootFilterString;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1453637B0;
struct Object_1453637B0_1;
struct Object_1453637B0_2;
struct Object_1453637B0_3;
struct Object_1453637B0_4;
struct Object_1453637B0_5;
struct Object_1453637B0_6;
struct Object_1453637B0_7;
struct Object_1453637B0_8;
struct Object_1453637B0_9;
struct Object_1453637B0
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    Object_1453637B0_1* p18;            // 0x18
};
struct Object_1453637B0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1453637B0_2
{
    long long _unk0x00[126];
};
struct Object_1453637B0_3
{
    long long _unk0x00[2];
};
struct Object_1453637B0_4
{
    void* _unk0x00[5];
};
struct Object_1453637B0_5
{
    long long _unk0x00[18];
};
struct Object_1453637B0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1453637B0_7
{
    void* p00;                          // 0x00
};
struct Object_1453637B0_8
{
    void* _unk0x00[5];
};
struct Object_1453637B0_9
{
    unsigned char n00;                  // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480
void* sub_0000000145369FA0(void*, void*);   // 0x0000000145369FA0

struct Both_1453637B0 : Object_1453637B0_3, Object_1453637B0_5 {};
// 0x00000001453637B0
bool sub_00000001453637B0(Object_1453637B0_7* pArg1, Object_1453637B0* pArg2, Object_1453637B0_9* pArg3)
{
    Object_1453637B0_2 tLocal1;
    if (!CertNameToStrA(pArg2->n00, &pArg2->p18->n50, 0x20000003, &tLocal1, 1000))
    {
        Both_1453637B0 tLocal2;
        sub_00000001403BECE0(&(Object_1453637B0_3&)tLocal2, 24, 1);
        Object_1453637B0_4 tLocal4;
        sub_00000001403BD140(sub_00000001403BD1A0(&(Object_1453637B0_5&)tLocal2, (void*)"ConvertCertificateForOurs: "), &((Object_1453637B0_6*)sub_0000000145369FA0(&tLocal4, (void*)"Error building subject name"))->n00);
        FreeBuffer(*(Buffer*)(&tLocal4));
        Object_1453637B0_8 tLocal6;
        sub_0000000145356480((int*)pArg1->p00, 1, c_str(sub_00000001403C4690((Object_1403C4690*)(&(Object_1453637B0_3&)tLocal2), &tLocal6)));
        FreeBuffer(*(Buffer*)(&tLocal6));
        unsigned char nLocal7 = 0;
        sub_00000001403C0D90((Object_1403C0D90*)(&(Object_1453637B0_3&)tLocal2));
        return *(bool*)&nLocal7;
    }
    sub_0000000140387B90((LootFilterString*)(&pArg3->n00), &tLocal1);
    return true;
}
