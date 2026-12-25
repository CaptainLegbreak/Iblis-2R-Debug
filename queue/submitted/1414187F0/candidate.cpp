// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14141AEF0;
struct Object_14141AEF0_1;
struct Object_142EF6D20;
struct Object_1414187F0;
struct Object_1414187F0
{
    void* _unk0x00[1];
    double f08;                         // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void* sub_0000000140FFCEB0();   // 0x0000000140FFCEB0
void* sub_0000000141004310();   // 0x0000000141004310
void sub_0000000141419440(void*);   // 0x0000000141419440
void* sub_000000014141AEF0(Object_14141AEF0_1*, Object_14141AEF0*);   // 0x000000014141AEF0
void* sub_000000014141C3B0(int*);   // 0x000000014141C3B0
bool GetRenderingToHD();   // 0x000000014158F0B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
float sub_0000000142EF6D20(Object_142EF6D20*, void*);   // 0x0000000142EF6D20

// 0x00000001414187F0
void sub_00000001414187F0()
{
    Object_1414187F0 tLocal1;
    if (GetRenderingToHD())
    {
        __stosb((unsigned char*)(&tLocal1), 0, 4);
        tLocal1.p18 = sub_0000000142B78350();
        tLocal1.p10 = sub_000000014141C3B0((int*)(&tLocal1));
        sub_000000014141AEF0((Object_14141AEF0_1*)tLocal1.p18, (Object_14141AEF0*)tLocal1.p10);
        return;
    }
    *(void**)&tLocal1.f08 = sub_0000000141004310();
    int aLocal2[] = { 0, 0, (int)(long long)(*(float*)&*(int*)((char*)&tLocal1 + 8)), (int)(long long)(*(float*)&*(int*)((char*)&tLocal1 + 12)) };
    sub_0000000141419440(aLocal2);
    tLocal1.p20 = sub_0000000140FFCEB0();
    sub_0000000142EF6D20((Object_142EF6D20*)tLocal1.p20, aLocal2);
}
