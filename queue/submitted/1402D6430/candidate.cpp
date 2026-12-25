// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1402D6430;
struct Object_1402D6430_1;
struct Object_1402D6430_2;
struct Object_1402D6430_3;
struct Object_1402D6430_4;
struct Object_1402D6430_5;
struct Object_1402D6430
{
    long long _unk0x00[2];
};
struct Object_1402D6430_1
{
    long long _unk0x00[4];
};
struct Object_1402D6430_2
{
    void* _unk0x00[2];
};
struct Object_1402D6430_3
{
    long long _unk0x00[2];
};
struct Object_1402D6430_4
{
    long long _unk0x00[4];
};
struct Object_1402D6430_5
{
    void* _unk0x00[2];
};

extern int g_000000014AF7F360[];   // 0x000000014AF7F360
int sub_0000000141A893E0(float);   // 0x0000000141A893E0
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC390(void*, int);   // 0x0000000141ABC390
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440
float sub_0000000141ABEFE0();   // 0x0000000141ABEFE0

// 0x00000001402D6430
void* sub_00000001402D6430()
{
    Object_1402D6430 tLocal1;
    sub_0000000141ABC290(&tLocal1, 1);
    Object_1402D6430_2 tLocal4;
    Object_1402D6430_1 tLocal3;
    void* pLocal2 = sub_0000000141ABC440(&tLocal3, sub_0000000141ABC390(&tLocal4, sub_0000000141A893E0(sub_0000000141ABEFE0())), &tLocal1);
    Object_1402D6430_3 tLocal5;
    sub_0000000141ABC290(&tLocal5, 1);
    Object_1402D6430_5 tLocal8;
    Object_1402D6430_4 tLocal7;
    void* pLocal6 = sub_0000000141ABC440(&tLocal7, sub_0000000141ABC390(&tLocal8, sub_0000000141A893E0(sub_0000000141ABEFE0())), &tLocal5);
    return sub_0000000141ABC300(g_000000014AF7F360, pLocal6, pLocal2);
}
