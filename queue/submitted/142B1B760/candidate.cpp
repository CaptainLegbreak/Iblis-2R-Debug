#include <xmmintrin.h>
typedef __m128 Vector4;

struct Object_142B1B760 { int* p00; void** p08; };
struct Object_1406E8540 { char a00[0x30]; Vector4 t30; };
struct Vector3 { float a[3]; };
void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
// iblis: differs the types it is used with here
struct Temp3 { int x, y, z; };
struct Vector2 { float x; float y; };
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
void* sub_0000000141384770(void*);   // 0x0000000141384770
const char* sub_0000000142FDFCD0(void*);   // 0x0000000142FDFCD0
// iblis: differs the types it is used with here
const char* sub_000000014378F040(const char*);   // 0x000000014378F040
// iblis: differs the types it is used with here
extern char g_000000014AFC34F0[];   // 0x000000014AFC34F0
bool sub_00000001439BA750(void*, const char*);   // 0x00000001439BA750
// iblis: differs the types it is used with here
void sub_0000000142AE5390(const char*);   // 0x0000000142AE5390
// iblis: differs the types it is used with here
Object_1406E8540* sub_00000001406E8540(void*);   // 0x00000001406E8540
// iblis: differs the types it is used with here
void sub_0000000142E6ECD0(void*, const Vector3*, Vector2*);   // 0x0000000142E6ECD0
// iblis: differs the types it is used with here
void sub_0000000142B172A0(float, float, const char*, ...);   // 0x0000000142B172A0
// iblis: differs the types it is used with here
// 0x0000000142B1B760
void sub_0000000142B1B760(Object_142B1B760* pArg1, void** pArg2, void* pArg3)
{
    if (!*pArg2)
    {
        return;
    }
    const char* szPath = sub_0000000142FDFCD0(sub_0000000141384770(sub_00000001413AE220(*pArg2)));
    if (!szPath)
    {
        szPath = "<invalid path>";
    }
    szPath = sub_000000014378F040(szPath);
    if (!sub_00000001439BA750(g_000000014AFC34F0, szPath))
    {
        return;
    }
    if (*pArg1->p00 == 5)
    {
        sub_0000000142AE5390(szPath);
        return;
    }
    Vector4 vWorld = sub_00000001406E8540(pArg3)->t30;
    Temp3 tResult;
    float aWorld[3];
    *(Temp3*)aWorld = *(Temp3*)sub_000000014046D230(&tResult, &vWorld);
    void* pCamera = *pArg1->p08;
    Vector2 tScreen;
    sub_0000000142E6ECD0(pCamera, (const Vector3*)aWorld, &tScreen);
    sub_0000000142B172A0(tScreen.x, tScreen.y, "%s", szPath);
}
