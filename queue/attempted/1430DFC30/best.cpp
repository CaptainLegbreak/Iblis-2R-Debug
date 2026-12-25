// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430E0630;
struct sub_0000000142EF6520_Object;
struct Object_1430DFC30;
struct Object_1430DFC30_1;
struct Object_1430DFC30_2;
struct Object_1430DFC30
{
    void* p00;                          // 0x00
};
struct Object_1430DFC30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1430DFC30_2
{
    long long _unk0x00[62];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014101D2E0(void*);   // 0x000000014101D2E0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_00000001430E0630(Object_1430E0630*, sub_0000000142EF6520_Object**, void*);   // 0x00000001430E0630

// 0x00000001430DFC30
void sub_00000001430DFC30(Object_1430DFC30_1* pArg1, Object_1430DFC30* pArg2)
{
    void* pLocal1 = pArg2->p00;
    void* pLocal2 = sub_000000014033DC20(&pArg1->n00);
    sub_0000000142EF4E30(pLocal1, -1, (char const*)pLocal2);
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal5 = pArg2->p00;
    sub_0000000142EF9590(pLocal3, pLocal5, pLocal4, 0, 0);
    Object_1430DFC30_2 tLocal6;
    sub_000000014101D2E0(&tLocal6);
    sub_00000001430E0630((Object_1430E0630*)pArg1, (sub_0000000142EF6520_Object**)pArg2, &tLocal6);
    void* pLocal7 = sub_0000000142EF8B50();
    void* pLocal8 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal7, (Object_142EF9930*)pLocal8);
    sub_0000000142EF4D80(pArg2->p00);
}
