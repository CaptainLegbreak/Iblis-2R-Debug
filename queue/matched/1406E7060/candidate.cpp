// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1406CAC60;
struct Object_1439BA750;
struct Object_1406E7060;
struct Object_1406E7060_1;
struct Object_1406E7060_2;
struct Object_1406E7060_3;
struct Object_1406E7060_1;
struct Object_1406E7060_5;
struct Object_1406E7060
{
    long long _unk0x00[24];
};
struct Object_1406E7060_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_1406E7060_2
{
    void* p00;                          // 0x00
};
struct Object_1406E7060_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1406E7060_5
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149E8BFF0[];   // 0x0000000149E8BFF0
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001406CAC60(void*, void*, Object_1406CAC60*);   // 0x00000001406CAC60
Object_1406E7060_1 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it hands back a struct
unsigned char sub_00000001406CC180(void*, int, Object_1406CAC60*, void*, Object_1406E7060_1);   // 0x00000001406CC180
// iblis: differs a struct is passed by value
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_00000001406E68B0(void*);   // 0x00000001406E68B0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750

// 0x00000001406E7060
void sub_00000001406E7060(Object_1406E7060_3* pArg1, int nArg2, Object_1406E7060_5* pArg3, void* pArg4)
{
    Object_1406E7060 tLocal1;
    sub_00000001406CAC60(&tLocal1, pArg4, (Object_1406CAC60*)pArg3);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E8BFF0, c_str(&tLocal1)))
    {
        FreeBuffer(*(Buffer*)(&tLocal1));
        return;
    }
    Object_1406E7060_1 tLocal2 = sub_00000001406CBE10(pArg4, ((Object_1406E7060_2*)sub_00000001406E68B0(&pArg1->n08))->p00);
    void* pLocal3 = sub_00000001406CC180(pArg1->p00, nArg2, (Object_1406CAC60*)pArg3, pArg4, tLocal2) ? (void*)"culled" : (void*)(sub_00000001406D0AB0(&pArg3->n00, 0) ? (void*)"playing" : (void*)"waiting");
    sub_000000014294E2A0(c_str(&tLocal1), 0);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%.1f, %.1f", (double)tLocal2.f00, (double)tLocal2.f04);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%s", pLocal3);
    sub_000000014295CC70();
    FreeBuffer(*(Buffer*)(&tLocal1));
}
