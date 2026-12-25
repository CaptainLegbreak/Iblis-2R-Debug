// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143139580;
struct Object_143139580_1;
struct Object_143139580_2;
struct Object_143139580
{
    void* _unk0x00[2];
};
struct Object_143139580_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143139580_2
{
    void* p00;                          // 0x00
};

extern char g_0000000147E1EB58[];   // 0x0000000147E1EB58
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_0000000142EF6D80(void*, unsigned char);   // 0x0000000142EF6D80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
// iblis: differs the object is seen here through a placeholder type of this unit

namespace UIStencilPass {
// 0x0000000143139580
void Render_143139580(Object_143139580_1* pArg1, Object_143139580_2* pArg2)
{
    Object_143139580 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147E1EB58, 1);
    void* pLocal2 = sub_0000000142CA8E20(&pArg1->n20);
    sub_00000001430DFC30(pLocal2, pArg2);
    void* pLocal3 = pArg2->p00;
    sub_0000000142EF6D80(pLocal3, 0);
    sub_000000014033AAB0(&tLocal1);
}
}
