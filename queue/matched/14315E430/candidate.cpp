// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14315DDB0;
struct Object_14315DDB0_2;
struct Object_1431650D0_1;
struct sub_0000000142E707A0_Record;
struct Object_14315E430;
struct Object_14315E430_1;
struct Object_14315E430_2;
struct Object_14315E430_3;
struct Object_14315E430
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1B07];
    unsigned char n1B08;                // 0x1B08
    char _unk0x1B09[0x7];
    unsigned char n1B10;                // 0x1B10
};
struct Object_14315E430_1
{
    void* _unk0x00[2];
};
struct Object_14315E430_2
{
    char _unk0x00[0x230];
    unsigned char n230;                 // 0x230
};
struct Object_14315E430_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

struct sub_0000000143164F60_Vector
{
    void sub_0000000143164F60();   // 0x0000000143164F60
    void* _unk0x00[1];
};
extern char g_0000000147EC8768[];   // 0x0000000147EC8768
extern char g_000000014B0783B8[];   // 0x000000014B0783B8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
int sub_0000000141387E10(void*);   // 0x0000000141387E10
void* sub_0000000142B00870(void*, void*);   // 0x0000000142B00870
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_000000014315DDB0(Object_14315DDB0*, Object_14315DDB0_2*);   // 0x000000014315DDB0
void* sub_0000000143164CB0(void*);   // 0x0000000143164CB0
void* sub_00000001431650D0(Object_1431650D0_1*);   // 0x00000001431650D0

namespace Material {
// 0x000000014315E430
void Destroy_14315E430(Object_14315E430* pArg1)
{
    sub_000000014033ABD0(&pArg1->n1B08, 0);
    sub_0000000141387E10(g_000000014B0783B8);
    Object_14315E430_1 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147EC8768, 1);
    void* pLocal2 = sub_0000000142B782F0();
    if (sub_000000014067AF40(&pArg1->n1B10))
    {
        sub_000000014038C0B0(&pArg1->n1B10);
        sub_0000000142B00870(&pArg1->n1B10, 0);
    }
    void* pLocal3 = pArg1;
    Object_14315E430_2* pLocal4 = (Object_14315E430_2*)sub_0000000143164CB0(pLocal3);
    void* pLocal5 = sub_00000001431650D0((Object_1431650D0_1*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14315E430_2*)(&pLocal4->n230))
    {
        Object_14315E430_3* pLocal6 = (Object_14315E430_3*)pLocal4;
        void* pLocal7 = &pLocal6->n08;
        sub_000000014315DDB0((Object_14315DDB0*)pLocal7, (Object_14315DDB0_2*)pLocal2);
    }
    ((sub_0000000143164F60_Vector*)(&pArg1->n00))->sub_0000000143164F60();
    sub_000000014033AAB0(&tLocal1);
}
}
