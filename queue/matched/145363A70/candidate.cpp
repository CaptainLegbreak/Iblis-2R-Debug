// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall CertGetNameStringA(void*, int, int, void*, void*, int);
struct Buffer;
struct LootFilterString;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_145363A70;
struct Object_145363A70_1;
struct Object_145363A70_2;
struct Object_145363A70_3;
struct Object_145363A70_4;
struct Object_145363A70_5;
struct Object_145363A70_6;
struct Object_145363A70_7;
struct Object_145363A70
{
    long long _unk0x00[126];
};
struct Object_145363A70_1
{
    long long _unk0x00[2];
};
struct Object_145363A70_2
{
    void* _unk0x00[5];
};
struct Object_145363A70_3
{
    long long _unk0x00[18];
};
struct Object_145363A70_4
{
    unsigned char n00;                  // 0x00
};
struct Object_145363A70_5
{
    void* p00;                          // 0x00
};
struct Object_145363A70_6
{
    void* _unk0x00[5];
};
struct Object_145363A70_7
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void sub_0000000145356480(void*, int, void*);   // 0x0000000145356480
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145369FA0(void*, void*);   // 0x0000000145369FA0

struct Both_145363A70 : Object_145363A70_1, Object_145363A70_3 {};
// 0x0000000145363A70
bool sub_0000000145363A70(Object_145363A70_5* pArg1, void* pArg2, Object_145363A70_7* pArg3)
{
    Object_145363A70 tLocal1;
    if (!CertGetNameStringA(pArg2, 3, 0, (void*)"2.5.4.3", &tLocal1, 1000))
    {
        Both_145363A70 tLocal2;
        sub_00000001403BECE0(&(Object_145363A70_1&)tLocal2, 24, 1);
        Object_145363A70_2 tLocal4;
        sub_00000001403BD140(sub_00000001403BD1A0(&(Object_145363A70_3&)tLocal2, (void*)"ConvertCertificateForOurs: "), &((Object_145363A70_4*)sub_0000000145369FA0(&tLocal4, (void*)"Error building common name"))->n00);
        FreeBuffer(*(Buffer*)(&tLocal4));
        Object_145363A70_6 tLocal6;
        sub_0000000145356480(pArg1->p00, 1, c_str(sub_00000001403C4690((Object_1403C4690*)(&(Object_145363A70_1&)tLocal2), &tLocal6)));
        FreeBuffer(*(Buffer*)(&tLocal6));
        unsigned char nLocal7 = 0;
        sub_00000001403C0D90((Object_1403C0D90*)(&(Object_145363A70_1&)tLocal2));
        return *(bool*)&nLocal7;
    }
    sub_0000000140387B90((LootFilterString*)(&pArg3->n50), &tLocal1);
    return true;
}
