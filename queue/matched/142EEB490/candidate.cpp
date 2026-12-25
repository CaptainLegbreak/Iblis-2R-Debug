// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EE5570;
struct Object_142EE5B50;
struct Object_142EEE010;
struct Object_142EEB490;
struct Object_142EEB490_1;
struct Object_142EEB490
{
    long long _unk0x00[1100];
};
struct Object_142EEB490_1
{
    float f00;                          // 0x00
};

void sub_0000000142ED5980(Object_142EEE010*, int);   // 0x0000000142ED5980
void* sub_0000000142EE5570(Object_142EE5570*, void*, int);   // 0x0000000142EE5570
void sub_0000000142EE5B50(Object_142EE5B50*);   // 0x0000000142EE5B50
float sub_0000000142EEDAE0(void*);   // 0x0000000142EEDAE0

// 0x0000000142EEB490
float sub_0000000142EEB490(void* pArg1, int nArg2, Object_142EEB490_1* pArg3)
{
    Object_142EEB490 tLocal2;
    sub_0000000142EE5570((Object_142EE5570*)(&tLocal2), (void*)"Texture Memory Profiling", 0);
    sub_0000000142ED5980((Object_142EEE010*)(&tLocal2), nArg2);
    float fLocal3 = sub_0000000142EEDAE0(&tLocal2);
    pArg3->f00 += fLocal3;
    float fLocal1 = fLocal3;
    sub_0000000142EE5B50((Object_142EE5B50*)(&tLocal2));
    return fLocal1;
}
