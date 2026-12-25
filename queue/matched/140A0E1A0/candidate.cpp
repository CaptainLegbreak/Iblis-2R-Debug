// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A0EE00;
struct Object_140A0EE00_1;

void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140A0EE00(Object_140A0EE00*, Object_140A0EE00_1*);   // 0x0000000140A0EE00
void* sub_0000000140A0EE90();   // 0x0000000140A0EE90
void* sub_0000000140A0F100(long long, unsigned char*);   // 0x0000000140A0F100

// 0x0000000140A0E1A0
void sub_0000000140A0E1A0()
{
    void* pLocal1 = sub_0000000140390C30();
    void* pLocal2 = sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = sub_0000000140A0EE90();
    sub_0000000140A0EE00((Object_140A0EE00*)pLocal3, (Object_140A0EE00_1*)pLocal2);
}
