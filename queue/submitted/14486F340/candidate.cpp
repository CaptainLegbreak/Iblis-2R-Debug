// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14486F840;
struct Object_1448756C0;
struct Object_14486F340;
struct Object_14486F340_1;
struct Object_1448756C0
{
    Object_1448756C0(void*&&, void*&&, void*, void*, void*, void*, void*);   // 0x00000001448756C0
    Object_1448756C0(const Object_1448756C0&);
    void* _unk0x00[17];
};
struct Object_14486F340
{
    long long _unk0x00[7];
};
struct Object_14486F340_1
{
    long long _unk0x00[5];
};

extern char g_0000000148FCF9F1[];   // 0x0000000148FCF9F1
extern char g_0000000148FCF9F2[];   // 0x0000000148FCF9F2
void sub_000000014486F840(void*, Object_14486F840*, void*, int, void*, void*);   // 0x000000014486F840
void sub_0000000144871800(void*, Object_1448756C0);   // 0x0000000144871800
// iblis: differs an object is passed by value
void* sub_00000001448764D0(void*);   // 0x00000001448764D0
void sub_0000000144879900(void*);   // 0x0000000144879900
bool sub_0000000144879F00(void*);   // 0x0000000144879F00
void* sub_000000014487DAF0(void*);   // 0x000000014487DAF0
void* sub_000000014487DC10(void*);   // 0x000000014487DC10
void sub_000000014487DD40(void*, unsigned char);   // 0x000000014487DD40
int sub_0000000144A13080(void*);   // 0x0000000144A13080
unsigned char sub_0000000144A271D0(void*, void*);   // 0x0000000144A271D0
void sub_0000000144CFCF00(void*);   // 0x0000000144CFCF00
void sub_0000000144CFCF50(void*);   // 0x0000000144CFCF50
void sub_0000000144D1E650(int, void*, void*, void*);   // 0x0000000144D1E650

// 0x000000014486F340
void sub_000000014486F340(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (!sub_0000000144879F00(pArg4))
    {
        return;
    }
    Object_14486F340 tLocal1;
    sub_0000000144CFCF00(&tLocal1);
    sub_0000000144A271D0(pArg2, sub_000000014487DAF0(&tLocal1));
    void* pLocal2 = sub_000000014487DC10(&tLocal1);
    sub_000000014487DD40(pLocal2, 1);
    Object_14486F340_1 tLocal3;
    sub_0000000144871800(&tLocal3, Object_1448756C0((void*)((void*)sub_000000014486F840), +pArg1, g_0000000148FCF9F1, g_0000000148FCF9F2, &nArg3, &tLocal1, sub_00000001448764D0(pArg4)));
    sub_0000000144D1E650(sub_0000000144A13080(pArg1), &tLocal1, &tLocal3, 0);
    sub_0000000144879900(&tLocal3);
    sub_0000000144CFCF50(&tLocal1);
}
