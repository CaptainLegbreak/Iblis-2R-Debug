// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404CE200;
struct Object_1404CE200_1;
struct Object_140A7B800;
struct Object_140DFF2D0;
struct Object_140DFF2D0
{
    long long _unk0x00[3];
};

extern unsigned char g_0000000145D63723;   // 0x0000000145D63723
void sub_00000001404C8680(void*);   // 0x00000001404C8680
void sub_00000001404CE200(Object_1404CE200*, Object_1404CE200_1*);   // 0x00000001404CE200
void* sub_0000000140A7B800(Object_140A7B800*, unsigned char);   // 0x0000000140A7B800

// 0x0000000140DFF2D0
void* sub_0000000140DFF2D0(void* pArg1, unsigned char nArg2)
{
    Object_140DFF2D0 tLocal2;
    void* pLocal1 = sub_0000000140A7B800((Object_140A7B800*)(&tLocal2), g_0000000145D63723);
    sub_00000001404CE200((Object_1404CE200*)pLocal1, (Object_1404CE200_1*)pArg1);
    sub_00000001404C8680(&tLocal2);
    return pArg1;
}
