// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_142ED21C0;
struct Object_142ED21C0
{
    float f00;                          // 0x00
};

void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340

// 0x0000000142ED21C0
float sub_0000000142ED21C0(float fArg1, void* pArg2)
{
    float fLocal1 = (float)((double)(unsigned long long)pArg2 / 4681095736.0);
    float fLocal2 = fArg1 * 2.0f / 8.0f;
    return ((Object_142ED21C0*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal1), (Object_1403BE340*)(&fLocal2)))->f00;
}
