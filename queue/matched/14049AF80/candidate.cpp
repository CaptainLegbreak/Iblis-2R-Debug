// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140391BE0;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140508DE0;
struct Object_1409E8EF0;
struct UNIT;

void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409EAED0(D2DynamicPathStrc*, Object_140508DE0*, float);   // 0x00000001409EAED0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void UnitUpdateAnimRateAndVel(UNIT*, void*, int);   // 0x00000001409FA190
void sub_0000000140AE71A0(short, long long*, float*, unsigned char*);   // 0x0000000140AE71A0

// 0x000000014049AF80
int sub_000000014049AF80(void* pArg1, int nArg2)
{
    float fLocal2 = 0.0f;
    unsigned char nLocal3 = 0;
    long long nLocal4;
    sub_0000000140AE71A0((short)(*(unsigned short*)&nArg2), &nLocal4, &fLocal2, &nLocal3);
    void* pLocal5 = sub_00000001409F41F0((UNIT*)pArg1);
    sub_00000001409E9480((D2DynamicPathStrc*)pLocal5, 17);
    sub_00000001409EAED0((D2DynamicPathStrc*)pLocal5, (Object_140508DE0*)(&nLocal4), fLocal2);
    void* pLocal6;
    sub_0000000140391BE0((UNIT*)pArg1, (Object_140391BE0*)(&pLocal6));
    void* pLocal7 = sub_000000014040E7A0((Object_14040E7A0_1*)(&nLocal4), 2.0f);
    double fLocal8;
    *(void**)&fLocal8 = sub_000000014040E800((Object_14040E800_1*)(&pLocal6), (Object_14040E800_2*)(&pLocal7));
    sub_00000001409E8EF0((Object_1409E8EF0*)pLocal5, (int)(*(float*)((char*)&fLocal8 + 0)), (int)(*(float*)((char*)&fLocal8 + 4)));
    int nLocal1 = PATH_CalculatePath(pLocal5, pArg1, sub_00000001409F4340(pArg1), 1);
    if (nLocal1)
    {
        sub_000000014049CD50(pArg1, nLocal3 ? 3 : (sub_0000000140391EC0((UNIT*)pArg1) ? 6 : 2));
        UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 392);
    }
    return nLocal1;
}
